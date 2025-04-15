%{
#include <stdio.h>
#include <stdlib.h>
#include "./symbol_table.h"

extern int yylex();
extern int line_num;
void yyerror(const char *s);
DataType current_arg_types[100]; // To store types of arguments in current call

int current_param_count = 0; // For counting parameters in function declarations
int current_arg_count = 0; 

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
DataType get_param_type_by_index(const char *function_name, int index);
const char* data_type_to_string(DataType type);
DataType current_function_type = TYPE_VOID; // Default
char* current_function_name = NULL;         // To track current function
int has_return_statement = 0;      
// void mark_initialized(SymbolTable *table, char *id);
%}

%token IF ELSE WHILE REPEAT UNTIL FOR BREAK INT FLOAT CHAR VOID RETURN
%token PLUS MINUS MULTIPLY DIVIDE ASSIGN LPAREN RPAREN LBRACE RBRACE SEMICOLON BOOL STRING BOOL_LITERAL
%token COMMA ID NUMBER SWITCH CASE DEFAULT EQ LT GT LE GE NE CONST AND OR NOT COLON LBRACKET RBRACKET ARROW INC DEC TERNARY FLOAT_LITERAL CHAR_LITERAL STRING_LITERAL  MODULO POWER LSHIFT RSHIFT BITWISE_OR BITWISE_AND

// Add union for semantic values
%union {
    int ival;
    float fval;
    char cval;
    char *sval;
    struct symbol_table_entry *symtab_item;
    DataType dtype;
}

// Define types for tokens
%type <fval> FLOAT_LITERAL
%type <ival> NUMBER BOOL_LITERAL
%type <sval> ID STRING_LITERAL
%type <dtype> type
%type <cval> CHAR_LITERAL
%type <dtype> expression term factor rel_expression arith_expression logic_expression optional_expression function_call bitwise_expression assignment


%%
program: 
    { 
        // Initialize symbol table at start of program
        symbol_table = create_symbol_table();
    }
    statements
    { 
        // Print symbol table at end of program
        print_symbol_table(symbol_table);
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
    | BOOL  { $$ = TYPE_BOOL; current_type = TYPE_BOOL; }   // Add this line
    | STRING { $$ = TYPE_STRING; current_type = TYPE_STRING; } // Add this line
    | CONST INT   { $$ = TYPE_INT; current_type = TYPE_INT; is_constant = 1; }
    | CONST FLOAT { $$ = TYPE_FLOAT; current_type = TYPE_FLOAT; is_constant = 1; }
    | CONST CHAR  { $$ = TYPE_CHAR; current_type = TYPE_CHAR; is_constant = 1; }
    | CONST BOOL   { $$ = TYPE_BOOL; current_type = TYPE_BOOL; is_constant = 1; }
    | CONST STRING { $$ = TYPE_STRING; current_type = TYPE_STRING; is_constant = 1; }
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
               if ($1 != $5) {
                   // Allow bool to int conversion
                   if ($1 == TYPE_INT && $5 == TYPE_BOOL) {
                       printf("Note: Converting boolean value to integer at line %d\n", line_num);
                   }
                   // Allow int to float conversion
                   else if ($1 == TYPE_FLOAT && $5 == TYPE_INT) {
                       printf("Note: Converting integer to float at line %d\n", line_num);
                   }
                   else {
                       yyerror("Type mismatch in declaration");
                   }
               }
           }
           SEMICOLON
           | type ID LBRACKET NUMBER RBRACKET  // Add this rule for array declarations
           {
               add_array_declaration($2, $1, $4);
           }
           SEMICOLON
           ;

function_declaration: 
          type ID LPAREN 
          { 
              // Store the function return type
              current_function_type = $1;
              current_function_name = strdup($2);
              has_return_statement = 0; // Reset return statement tracker
              
              // Add function to symbol table
              add_function_declaration($2, $1);
              // Enter function scope
              enter_scope(symbol_table);
              // Reset parameter count for this function
              current_param_count = 0;
          }
          parameter_list RPAREN 
          {
              // Store the param count for this function right after parsing parameters
              // This ensures it's set before any recursive calls in the function body
              store_param_count(symbol_table, $2, current_param_count);
          }
          LBRACE statements 
          { 
            // Check if non-void function is missing a return statement
            if (current_function_type != TYPE_VOID && !has_return_statement) {
                char err_msg[100];
                sprintf(err_msg, "Function '%s' has no return statement but is declared to return %s", 
                        current_function_name, data_type_to_string(current_function_type));
                yyerror(err_msg);
            }
            
            free(current_function_name); // Clean up
          } 
          RBRACE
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
              current_param_count++; // Increment parameter count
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
      ID LPAREN 
      {
          // Reset argument count for this call
          current_arg_count = 0;
      }
      argument_list RPAREN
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
              
              // Check argument count against parameter count
              int expected_params = get_param_count(symbol_table, $1);
              if (current_arg_count > expected_params) {
                  char err_msg[100];
                  sprintf(err_msg, "Too many arguments in call to function '%s': expected %d, got %d", 
                          $1, expected_params, current_arg_count);
                  yyerror(err_msg);
              } else if (current_arg_count < expected_params) {
                  char err_msg[100];
                  sprintf(err_msg, "Too few arguments in call to function '%s': expected %d, got %d", 
                          $1, expected_params, current_arg_count);
                  yyerror(err_msg);
              } else {
                  // Check argument types - this is new code
                  for (int i = 0; i < current_arg_count; i++) {
                      DataType expected_type = get_param_type_by_index($1, i);
                      if (current_arg_types[i] != expected_type) {
                          // Some conversions might be allowed (similar to assignment)
                          if (expected_type == TYPE_FLOAT && current_arg_types[i] == TYPE_INT) {
                              printf("Note: Converting integer to float in argument %d of function '%s'\n", 
                                     i+1, $1);
                          } else {
                              char err_msg[100];
                              sprintf(err_msg, "Type mismatch for argument %d in call to function '%s'", 
                                      i+1, $1);
                              yyerror(err_msg);
                          }
                      }
                  }
              }
              
              $$ = entry->data_type; // Set the return type
          }
      }
      ;



assignment: ID ASSIGN expression
    {
        check_variable_use($1);
        DataType id_type = get_type(symbol_table, $1);
        mark_initialized(symbol_table, $1);

        // Special handling for boolean assignments
        if (id_type == TYPE_BOOL && ($3 == TYPE_INT || $3 == TYPE_FLOAT)) {
            // Allow numeric to boolean conversion
            printf("Note: Converting numeric type to boolean at line %d\n", line_num);
        }
        // Special handling for numeric conversions
        else if ((id_type == TYPE_INT && $3 == TYPE_FLOAT) || 
                 (id_type == TYPE_FLOAT && $3 == TYPE_INT)) {
            printf("Note: Implicit numeric type conversion at line %d\n", line_num);
        }
        // Error for incompatible types
        else if (id_type != $3) {
            char err_msg[100];
            sprintf(err_msg, "Type mismatch in assignment: cannot assign to variable of different type");
            yyerror(err_msg);
        }
        
        // Check if variable is constant
        if (is_constant_var(symbol_table, $1)) {
            yyerror("Cannot reassign a constant variable");
        }
        
        $$ = id_type;
    }
    | ID LBRACKET expression RBRACKET ASSIGN expression
    {
        check_variable_use($1);
        SymbolTableEntry *entry = lookup_symbol_all_scopes(symbol_table, $1);
        
        // Check if ID is an array
        if (!entry->is_array) {
            char error_msg[100];
            sprintf(error_msg, "Variable '%s' is not an array", $1);
            yyerror(error_msg);
        }
        
        // Check if index is an integer
        if ($3 != TYPE_INT) {
            yyerror("Array index must be an integer");
        }
        
        // Check if assignment types match
        if (entry->data_type != $6) {
            char err_msg[100];
            sprintf(err_msg, "Type mismatch in array element assignment");
            yyerror(err_msg);
        }
        
        // Check if array is constant
        if (entry->is_constant) {
            yyerror("Cannot modify elements of a constant array");
        }
        
        $$ = entry->data_type;
    }
    ;

argument_list: 
          /* empty */
        | arguments
        ;

// Define return statement
return_statement: 
          RETURN
          {
              has_return_statement = 1;
              
              // Check if non-void function is missing a return value
              if (current_function_type != TYPE_VOID) {
                  char err_msg[100];
                  sprintf(err_msg, "Function '%s' must return a value of type %s", 
                          current_function_name, data_type_to_string(current_function_type));
                  yyerror(err_msg);
              }
          }
        | RETURN expression
          {
              has_return_statement = 1;
              
              // Check if void function is returning a value
              if (current_function_type == TYPE_VOID) {
                  yyerror("Void function cannot return a value");
              }
              // Check if return type matches function declaration
              else if (current_function_type != $2) {
                  // Allow int to float conversion
                  if (current_function_type == TYPE_FLOAT && $2 == TYPE_INT) {
                      printf("Note: Converting integer to float in return statement\n");
                  } else {
                      char err_msg[100];
                      sprintf(err_msg, "Return type mismatch: function '%s' expects %s but got %s", 
                              current_function_name, 
                              data_type_to_string(current_function_type),
                              data_type_to_string($2));
                      yyerror(err_msg);
                  }
              }
          }
        ;

arguments: 
          expression
          {
              current_arg_count = 1; // First argument
              current_arg_types[0] = $1; // Store type of first argument
          }
        | arguments COMMA expression
          {
              current_arg_types[current_arg_count] = $3; // Store type of this argument
              current_arg_count++; // Increment for each additional argument
          }
        ;


expression: logic_expression
          ;
logic_expression: 
          rel_expression { $$ = $1; }
        | logic_expression AND rel_expression 
          { 
              /* Type checking for logical operations - allow int/float as boolean */
              if (($1 != TYPE_BOOL && $1 != TYPE_INT && $1 != TYPE_FLOAT) || 
                  ($3 != TYPE_BOOL && $3 != TYPE_INT && $3 != TYPE_FLOAT)) {
                  yyerror("Logical operations require boolean or numeric operands");
                  $$ = TYPE_BOOL; // Assume bool to continue parsing
              } else {
                  $$ = TYPE_BOOL; // Result of logical operation is always boolean
              }
          }
        | logic_expression OR rel_expression  
          { 
              /* Type checking for logical operations - allow int/float as boolean */
              if (($1 != TYPE_BOOL && $1 != TYPE_INT && $1 != TYPE_FLOAT) || 
                  ($3 != TYPE_BOOL && $3 != TYPE_INT && $3 != TYPE_FLOAT)) {
                  yyerror("Logical operations require boolean or numeric operands");
                  $$ = TYPE_BOOL; // Assume bool to continue parsing
              } else {
                  $$ = TYPE_BOOL; // Result of logical operation is always boolean
              }
          }
        | NOT rel_expression                  
          { 
              /* Type checking for logical operations - allow int/float as boolean */
              if ($2 != TYPE_BOOL && $2 != TYPE_INT && $2 != TYPE_FLOAT) {
                  yyerror("Logical NOT requires a boolean or numeric operand");
                  $$ = TYPE_BOOL; // Assume bool to continue parsing
              } else {
                  $$ = TYPE_BOOL; // Result of logical operation is always boolean
              }
          }
        ;
rel_expression: arith_expression
              | rel_expression EQ arith_expression { $$ = TYPE_BOOL; }
              | rel_expression NE arith_expression { $$ = TYPE_BOOL; }
              | rel_expression GT arith_expression { $$ = TYPE_BOOL; }
              | rel_expression LT arith_expression { $$ = TYPE_BOOL; }
              | rel_expression GE arith_expression { $$ = TYPE_BOOL; }
              | rel_expression LE arith_expression { $$ = TYPE_BOOL; }
              ;


arith_expression: bitwise_expression { $$ = $1; }
                | arith_expression PLUS bitwise_expression
                {
                    // Check for string concatenation or string in arithmetic
                    if ($1 == TYPE_STRING || $3 == TYPE_STRING) {
                        if ($1 != TYPE_STRING || $3 != TYPE_STRING) {
                            yyerror("Cannot add string with non-string type");
                        }
                        $$ = TYPE_STRING;
                    } else if ($1 == TYPE_FLOAT || $3 == TYPE_FLOAT) {
                        $$ = TYPE_FLOAT;
                    } else {
                        $$ = TYPE_INT;
                    }
                }
                | arith_expression MINUS bitwise_expression
                {
                    // Check for invalid types in subtraction
                    if ($1 == TYPE_STRING || $3 == TYPE_STRING) {
                        yyerror("Cannot use string type in subtraction");
                        $$ = ($1 == TYPE_FLOAT || $3 == TYPE_FLOAT) ? TYPE_FLOAT : TYPE_INT;
                    } else if ($1 == TYPE_FLOAT || $3 == TYPE_FLOAT) {
                        $$ = TYPE_FLOAT;
                    } else {
                        $$ = TYPE_INT;
                    }
                }
                ;

bitwise_expression: 
                term
                | bitwise_expression BITWISE_OR term 
                { 
                    /* Only allow bitwise ops on integers */
                    if ($1 != TYPE_INT || $3 != TYPE_INT) {
                        yyerror("Bitwise operations require integer operands");
                    }
                    $$ = TYPE_INT; 
                }
                | bitwise_expression BITWISE_AND term 
                { 
                    if ($1 != TYPE_INT || $3 != TYPE_INT) {
                        yyerror("Bitwise operations require integer operands");
                    }
                    $$ = TYPE_INT; 
                }
                | bitwise_expression LSHIFT term 
                { 
                    if ($1 != TYPE_INT || $3 != TYPE_INT) {
                        yyerror("Shift operations require integer operands");
                    }
                    $$ = TYPE_INT; 
                }
                | bitwise_expression RSHIFT term 
                { 
                    if ($1 != TYPE_INT || $3 != TYPE_INT) {
                        yyerror("Shift operations require integer operands");
                    }
                    $$ = TYPE_INT; 
                }
                ;
term: factor { $$ = $1; }
    | term MULTIPLY factor
    { 
        if ($1 == TYPE_STRING || $3 == TYPE_STRING) {
            yyerror("Cannot use string type in multiplication");
            $$ = ($1 == TYPE_FLOAT || $3 == TYPE_FLOAT) ? TYPE_FLOAT : TYPE_INT;
        } else if ($1 == TYPE_FLOAT || $3 == TYPE_FLOAT) {
            $$ = TYPE_FLOAT;
        } else {
            $$ = TYPE_INT;
        }
    }
    | term DIVIDE factor
    { 
        if ($1 == TYPE_STRING || $3 == TYPE_STRING) {
            yyerror("Cannot use string type in division");
            $$ = ($1 == TYPE_FLOAT || $3 == TYPE_FLOAT) ? TYPE_FLOAT : TYPE_INT;
        } else if ($1 == TYPE_FLOAT || $3 == TYPE_FLOAT) {
            $$ = TYPE_FLOAT;
        } else {
            $$ = TYPE_INT;
        }
    }
    | term MODULO factor
    {
        /* Modulo requires integer operands */
        if ($1 == TYPE_STRING || $3 == TYPE_STRING) {
            yyerror("Cannot use string type in modulo operation");
            $$ = TYPE_INT;
        } else if ($1 != TYPE_INT || $3 != TYPE_INT) {
            yyerror("Modulo operation requires integer operands");
            $$ = TYPE_INT;
        } else {
            $$ = TYPE_INT;
        }
    }
    | term POWER factor
    {
        /* Add this rule for power operation */
        if ($1 == TYPE_STRING || $3 == TYPE_STRING) {
            yyerror("Cannot use string type in power operation");
            $$ = ($1 == TYPE_FLOAT || $3 == TYPE_FLOAT) ? TYPE_FLOAT : TYPE_INT;
        } else if ($1 == TYPE_FLOAT || $3 == TYPE_FLOAT) {
            $$ = TYPE_FLOAT;
        } else {
            $$ = TYPE_INT;
        }
    }
    /* Add similar type checking for other operations */
    ;
factor: ID
      { 
          check_variable_use($1);
          mark_used(symbol_table, $1);
          $$ = get_type(symbol_table, $1);
      }
      | ID LBRACKET expression RBRACKET
      {
          // Check if ID is an array
          check_variable_use($1);
          mark_used(symbol_table, $1);
          SymbolTableEntry *entry = lookup_symbol_all_scopes(symbol_table, $1);
          if (!entry->is_array) {
              char error_msg[100];
              sprintf(error_msg, "Variable '%s' is not an array", $1);
              yyerror(error_msg);
          }
          // Check if index is an integer
          if ($3 != TYPE_INT) {
              yyerror("Array index must be an integer");
          }
          $$ = entry->data_type;
      }
      | NUMBER { $$ = TYPE_INT; }
      | FLOAT_LITERAL { $$ = TYPE_FLOAT; }
      | CHAR_LITERAL { $$ = TYPE_CHAR; }
      | STRING_LITERAL { $$ = TYPE_STRING; }
      | BOOL_LITERAL { $$ = TYPE_BOOL; }
      | MINUS factor { $$ = $2; } /* Handle unary minus */
      | function_call { $$ = $1; }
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
               | ELSE if_statement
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
        return;
    }
    
    // Mark as used
    mark_used(symbol_table, id);
    
    // Only check initialization for regular variables (not parameters or functions)
    if (!entry->initialized && entry->symbol_type == SYM_VARIABLE) {
        // This is when a variable is used in an expression but hasn't been initialized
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

DataType get_param_type_by_index(const char *function_name, int index) {
    // This needs to traverse function parameters in the symbol table
    // For now, since our test case is simple, we can hardcode for 'sum'
    return get_param_type(symbol_table, function_name, index);

}

const char* data_type_to_string(DataType type) {
    switch(type) {
        case TYPE_INT:    return "int";
        case TYPE_FLOAT:  return "float";
        case TYPE_CHAR:   return "char";
        case TYPE_VOID:   return "void";
        case TYPE_BOOL:   return "bool";
        case TYPE_STRING: return "string";
        default:          return "unknown";
    }
}

void add_array_declaration(char *id, DataType type, int size) {
    check_variable_declaration(id);
    if (size <= 0) {
        char error_msg[100];
        sprintf(error_msg, "Array size must be positive: %s[%d]", id, size);
        yyerror(error_msg);
        return;
    }
    
    SymbolTableEntry* entry = insert_symbol(symbol_table, id, SYM_VARIABLE, type);
    if (entry != NULL) {
        entry->is_array = 1;
        entry->array_size = size;
        if (is_constant)
            entry->is_constant = 1;
    }
    is_constant = 0;  // Reset flag
}