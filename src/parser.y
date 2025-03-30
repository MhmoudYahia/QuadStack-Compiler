%{
#include <stdio.h>
#include <stdlib.h>
#include "./symbol_table.h"

extern int yylex();
extern int line_num;
void yyerror(const char *s);

// Define the line_num variable here
int line_num = 1;

int is_constant = 0;

// Global symbol table
SymbolTable *symbol_table;

// Current data type being processed
DataType current_type;

// Semantic analysis helper functions
void check_variable_declaration(char *id);
void check_variable_use(char *id);
void add_variable_declaration(char *id, DataType type);
void add_function_declaration(char *id, DataType return_type);
void add_parameter(char *id, DataType type);
%}

%token IF ELSE WHILE REPEAT UNTIL FOR BREAK INT FLOAT CHAR VOID RETURN
%token PLUS MINUS MULTIPLY DIVIDE ASSIGN LPAREN RPAREN LBRACE RBRACE SEMICOLON
%token COMMA ID NUMBER SWITCH CASE DEFAULT EQ LT GT LE GE NE CONST AND OR NOT COLON LBRACKET RBRACKET ARROW INC DEC TERNARY FLOAT_LITERAL

// Add union for semantic values
%union {
    int ival;
    float fval;
    char *sval;
    struct symbol_table_entry *symtab_item;
    DataType dtype;
}

// Define types for tokens
%type <fval> FLOAT_LITERAL
%type <ival> NUMBER
%type <sval> ID
%type <dtype> type
%type <dtype> expression term factor rel_expression arith_expression logic_expression optional_expression function_call


%%
program: 
    { 
        // Initialize symbol table at start of program
        symbol_table = create_symbol_table();
    }
    statements
    { 
        // Print symbol table at end of program
        // print_symbol_table(symbol_table);
    }
    ;

statements: statement
          | statements statement
          ;

statement: declaration
         | assignment SEMICOLON
         | if_statement
         | switch_statement
         | loop_statement
         | function_declaration
         | function_call SEMICOLON
         | return_statement SEMICOLON
         | BREAK SEMICOLON
         | block
         ;

block: LBRACE 
     { 
         // Enter a new scope when encountering a block
         enter_scope(symbol_table); 
     }
     statements RBRACE
     { 
         // Exit the scope when leaving a block
         exit_scope(symbol_table); 
     }
     ;

// Define type
type: INT   { $$ = TYPE_INT; current_type = TYPE_INT; }
    | FLOAT { $$ = TYPE_FLOAT; current_type = TYPE_FLOAT; }
    | CHAR  { $$ = TYPE_CHAR; current_type = TYPE_CHAR; }
    | VOID  { $$ = TYPE_VOID; current_type = TYPE_VOID; }
    | CONST INT   { $$ = TYPE_INT; current_type = TYPE_INT; is_constant = 1; }
    | CONST FLOAT { $$ = TYPE_FLOAT; current_type = TYPE_FLOAT; is_constant = 1; }
    | CONST CHAR  { $$ = TYPE_CHAR; current_type = TYPE_CHAR; is_constant = 1; }
    ;

declaration: type ID 
           {
               add_variable_declaration($2, $1);
           }
           SEMICOLON
           | type ID 
           {
               add_variable_declaration($2, $1);
           }
           ASSIGN expression
           {
               mark_initialized(symbol_table, $2);
               // Type check for assignment
               if ($1 != $5 && !($1 == TYPE_FLOAT && $5 == TYPE_INT)) {
                   yyerror("Type mismatch in declaration");
               }
           }
           SEMICOLON
           ;

function_declaration: 
          type ID LPAREN 
          { 
              // Add function to symbol table
              add_function_declaration($2, $1);
              // Enter function scope
              enter_scope(symbol_table);
          }
          parameter_list RPAREN LBRACE statements {
           // Add this line
           if (strcmp($2, "main") == 0) print_symbol_table(symbol_table);
          } RBRACE
          {
              // Exit function scope
              exit_scope(symbol_table);
          }
        ;

parameter_list: 
          /* empty */
        | parameters
        ;

parameters: 
          parameter
        | parameters COMMA parameter
        ;

parameter: 
          type ID
          {
              add_parameter($2, $1);
          }
        ;

switch_statement: 
        SWITCH LPAREN expression RPAREN LBRACE
        { enter_scope(symbol_table); }
        case_list 
        RBRACE
        { exit_scope(symbol_table); }
        ;

case_list: 
        case_item
      | case_list case_item
      ;

case_item: 
        CASE NUMBER COLON statements
      | DEFAULT COLON statements
      ;

function_call: 
      ID LPAREN argument_list RPAREN
      {
          // Check if function exists
          SymbolTableEntry *entry = lookup_symbol_all_scopes(symbol_table, $1);
          if (entry == NULL) {
              yyerror("Undefined function");
              $$ = TYPE_INT; // Default to prevent cascading errors
          } else if (entry->symbol_type != SYM_FUNCTION) {
              yyerror("Not a function");
              $$ = TYPE_INT; // Default to prevent cascading errors
          } else {
              mark_used(symbol_table, $1);
              $$ = entry->data_type; // Set the return type
          }
      }
      ;

assignment: ID ASSIGN expression
          {
              // Check if variable exists
              check_variable_use($1);

                // Check if it's a constant
                SymbolTableEntry *entry = lookup_symbol_all_scopes(symbol_table, $1);
                if (entry->is_constant) {
                    yyerror("Cannot assign to constant variable");
                }
    

              // Mark as initialized
              mark_initialized(symbol_table, $1);
              
              // Check type compatibility
              DataType var_type = get_type(symbol_table, $1);
              if (var_type != $3 && !(var_type == TYPE_FLOAT && $3 == TYPE_INT)) {
                  yyerror("Type mismatch in assignment");
              }
          }
          ;

argument_list: 
          /* empty */
        | arguments
        ;

// Define return statement
return_statement: 
          RETURN
        | RETURN expression
        ;

arguments: 
          expression
        | arguments COMMA expression
        ;

expression: logic_expression
          ;

logic_expression: 
          rel_expression
        | logic_expression AND rel_expression { $$ = TYPE_INT; }
        | logic_expression OR rel_expression  { $$ = TYPE_INT; }
        | NOT rel_expression                  { $$ = TYPE_INT; }
        ;

rel_expression: arith_expression
              | rel_expression GT arith_expression { $$ = $1; /* Set appropriate type */ }
              | rel_expression LT arith_expression { $$ = $1; /* Set appropriate type */ }
              | rel_expression GE arith_expression { $$ = $1; /* Set appropriate type */ }
              | rel_expression LE arith_expression { $$ = $1; /* Set appropriate type */ }
              ;

arith_expression: arith_expression PLUS term
                {
                    // Add type promotion like in the term rule
                    if ($1 == TYPE_FLOAT || $3 == TYPE_FLOAT)
                        $$ = TYPE_FLOAT;
                    else
                        $$ = TYPE_INT;
                }
                | arith_expression MINUS term
                {
                    // Add type promotion like in the term rule
                    if ($1 == TYPE_FLOAT || $3 == TYPE_FLOAT)
                        $$ = TYPE_FLOAT;
                    else
                        $$ = TYPE_INT;
                }
                | term { $$ = $1; }
                ;

term: term MULTIPLY factor
    { 
        if ($1 == TYPE_FLOAT || $3 == TYPE_FLOAT)
            $$ = TYPE_FLOAT;
        else
            $$ = TYPE_INT;
    }
    | term DIVIDE factor
    { 
        if ($1 == TYPE_FLOAT || $3 == TYPE_FLOAT)
            $$ = TYPE_FLOAT;
        else
            $$ = TYPE_INT;
    }
    | factor { $$ = $1; }
    ;

factor: ID
      { 
          check_variable_use($1);
          mark_used(symbol_table, $1);
          $$ = get_type(symbol_table, $1);
      }
      | NUMBER { $$ = TYPE_INT; }
      | FLOAT_LITERAL { $$ = TYPE_FLOAT; }
      | function_call { $$ = $1; } // Add this line!
      | LPAREN expression RPAREN { $$ = $2; }
      ;

if_statement: IF LPAREN expression RPAREN LBRACE 
            { enter_scope(symbol_table); }
            statements RBRACE
            { exit_scope(symbol_table); }
            optional_else
            ;

optional_else: /* empty */
             | ELSE LBRACE 
               { enter_scope(symbol_table); }
               statements RBRACE
               { exit_scope(symbol_table); }
             ;

loop_statement: WHILE LPAREN expression RPAREN LBRACE 
              { enter_scope(symbol_table); }
              statements RBRACE
              { exit_scope(symbol_table); }
              | REPEAT LBRACE 
              { enter_scope(symbol_table); }
              statements RBRACE UNTIL LPAREN expression RPAREN SEMICOLON
              { exit_scope(symbol_table); }
               | FOR LPAREN 
                { enter_scope(symbol_table); } // Enter scope before the init part
                for_init SEMICOLON 
                optional_expression SEMICOLON 
                optional_assignment RPAREN LBRACE 
                statements RBRACE
                { exit_scope(symbol_table); }

// Add this new rule for for-loop declarations without semicolons
for_declaration: type ID 
               {
                   add_variable_declaration($2, $1);
               }
               | type ID ASSIGN expression
               {
                   add_variable_declaration($2, $1);
                   mark_initialized(symbol_table, $2);
                   
                   // Type check for assignment
                   if ($1 != $4 && !($1 == TYPE_FLOAT && $4 == TYPE_INT)) {
                       yyerror("Type mismatch in declaration");
                   }
               }
               ;

// Update the for_init rule to use the new for_declaration
for_init:   
  /* empty */  // Allow empty initialization 
  | assignment // Handle things like i = 0
  | for_declaration // Handle things like int i = 0
;

optional_assignment: 
  /* empty */ 
  | assignment
  | ID INC { /* Increment logic */ }
  | ID DEC { /* Decrement logic */ }
;

optional_expression: 
                /* empty */ { $$ = TYPE_INT; /* Default to true condition */ }
              | expression
              ;

%%

// Implementation of semantic analysis helper functions
void check_variable_declaration(char *id) {
    if (lookup_symbol(symbol_table, id, symbol_table->current_scope) != NULL) {
        char error_msg[100];
        sprintf(error_msg, "Variable '%s' already declared in current scope", id);
        yyerror(error_msg);
    }
}

void check_variable_use(char *id) {
    SymbolTableEntry *entry = lookup_symbol_all_scopes(symbol_table, id);
    if (entry == NULL) {
        char error_msg[100];
        sprintf(error_msg, "Undeclared variable '%s'", id);
        yyerror(error_msg);
    }
    
    if (!entry->initialized) {
        char warning[100];
        sprintf(warning, "Warning: Variable '%s' used before initialization", id);
        fprintf(stderr, "%s\n", warning);
    }
}

void add_variable_declaration(char *id, DataType type) {
    check_variable_declaration(id);
    SymbolTableEntry* entry = insert_symbol(symbol_table, id, SYM_VARIABLE, type);
    if (is_constant)
        entry->is_constant = 1;
    is_constant = 0;  // Reset flag
}

void add_function_declaration(char *id, DataType return_type) {
    check_variable_declaration(id);
    insert_symbol(symbol_table, id, SYM_FUNCTION, return_type);
}

void add_parameter(char *id, DataType type) {
    check_variable_declaration(id);
    SymbolTableEntry *entry = insert_symbol(symbol_table, id, SYM_PARAMETER, type);
    // Parameters are considered initialized
    mark_initialized(symbol_table, id);
}

void yyerror(const char *s) {
    extern int line_num;
    fprintf(stderr, "Error at line %d: %s\n", line_num, s);
}