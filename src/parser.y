%{
#include <stdio.h>
#include <stdlib.h>
#include "./symbol_table.h"
#include "./quadruples.h"

extern int yylex();
extern int line_num;
void yyerror(const char *s);
DataType current_arg_types[100]; 
int in_loop = 0; 
int current_param_count = 0; 
int current_arg_count = 0; 
int in_switch = 0;  
char* latest_end_label = NULL;
int line_num = 1;

int is_constant = 0;

SymbolTable *symbol_table;

DataType current_type;

void check_variable_declaration(char *id);
void check_variable_use(char *id);
void add_variable_declaration(char *id, DataType type);
void add_function_declaration(char *id, DataType return_type);
void add_parameter(char *id, DataType type);
DataType get_param_type_by_index(const char *function_name, int index);
const char* data_type_to_string(DataType type);
char* get_latest_end_label();
void set_latest_end_label(char* label);
void free_latest_end_label();
DataType current_function_type = TYPE_VOID; 
char* current_function_name = NULL;       
int has_return_statement = 0;     

char value_buffer[100];
%}

%left OR
%left AND
%right NOT

%token IF ELSE WHILE REPEAT UNTIL FOR BREAK INT FLOAT CHAR VOID RETURN
%token PLUS MINUS MULTIPLY DIVIDE ASSIGN LPAREN RPAREN LBRACE RBRACE SEMICOLON BOOL STRING BOOL_LITERAL
%token COMMA ID NUMBER SWITCH CASE DEFAULT EQ LT GT LE GE NE CONST COLON LBRACKET RBRACKET ARROW INC DEC TERNARY FLOAT_LITERAL CHAR_LITERAL STRING_LITERAL  MODULO POWER LSHIFT RSHIFT BITWISE_OR BITWISE_AND CONTINUE BITWISE_NOT
%token PLUS_ASSIGN MINUS_ASSIGN MUL_ASSIGN DIV_ASSIGN MOD_ASSIGN AND_ASSIGN OR_ASSIGN XOR_ASSIGN LSHIFT_ASSIGN RSHIFT_ASSIGN
%union {
    int ival;
    float fval;
    char cval;
    char *sval;
    struct symbol_table_entry *symtab_item;
    DataType dtype;
}

%type <fval> FLOAT_LITERAL
%type <ival> NUMBER BOOL_LITERAL
%type <sval> ID STRING_LITERAL
%type <dtype> type
%type <cval> CHAR_LITERAL
%type <dtype> expression term factor rel_expression arith_expression logic_expression optional_expression function_call bitwise_expression assignment


%%
program: 
    { 
        
        symbol_table = create_symbol_table();
    }
    statements
    { 
   
        // print_symbol_table(symbol_table);
    }
    ;

statements: /* empty */
          | statement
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
         | break_statement
         | continue_statement
         | increment_statement SEMICOLON  
         | block
         ;



 increment_statement:
         ID INC  
         {
             check_variable_use($1);
             mark_used(symbol_table, $1);
             SymbolTableEntry *entry = lookup_symbol_all_scopes(symbol_table, $1);
             if (entry->data_type != TYPE_INT && entry->data_type != TYPE_FLOAT) {
                 yyerror("Increment operator can only be applied to numeric types");
             }
             if (entry->is_constant) {
                 yyerror("Cannot increment a constant variable");
             }
         }
         | ID DEC  // Post-decrement: x--
         {
             check_variable_use($1);
             mark_used(symbol_table, $1);
             SymbolTableEntry *entry = lookup_symbol_all_scopes(symbol_table, $1);
             if (entry->data_type != TYPE_INT && entry->data_type != TYPE_FLOAT) {
                 yyerror("Decrement operator can only be applied to numeric types");
             }
             if (entry->is_constant) {
                 yyerror("Cannot decrement a constant variable");
             }
         }
         | INC ID  // Pre-increment: ++x
         {
             check_variable_use($2);
             mark_used(symbol_table, $2);
             SymbolTableEntry *entry = lookup_symbol_all_scopes(symbol_table, $2);
             if (entry->data_type != TYPE_INT && entry->data_type != TYPE_FLOAT) {
                 yyerror("Increment operator can only be applied to numeric types");
             }
             if (entry->is_constant) {
                 yyerror("Cannot increment a constant variable");
             }
         }
         | DEC ID  // Pre-decrement: --x
         {
             check_variable_use($2);
             mark_used(symbol_table, $2);
             SymbolTableEntry *entry = lookup_symbol_all_scopes(symbol_table, $2);
             if (entry->data_type != TYPE_INT && entry->data_type != TYPE_FLOAT) {
                 yyerror("Decrement operator can only be applied to numeric types");
             }
             if (entry->is_constant) {
                 yyerror("Cannot decrement a constant variable");
             }
         }
         ;        
continue_statement: 
        CONTINUE SEMICOLON
        {
            if (!in_loop) {
                yyerror("Continue statement used outside of loop");
            }
        }
        ;

break_statement: 
        BREAK SEMICOLON
        {
            if (!in_loop && !in_switch) {
                yyerror("Break statement used outside of loop or switch");
            } else if (in_switch) {
                // Get the end label of the current switch
                char* switch_end_label = get_latest_end_label();
                if (switch_end_label != NULL) {
                    emit_jmp(switch_end_label);
                } else {
                    printf("ERROR: Switch end label is NULL in break statement\n");
                    emit_jmp("EndSwitch"); // Fallback
                }
            } else { //TODO:
                char* loop_end_label = get_latest_end_label();
                if (loop_end_label != NULL) {
                    emit_jmp(loop_end_label);
                } else {
                    printf("ERROR: Loop end label is NULL in break statement\n");
                    emit_jmp("EndLoop"); // Fallback
                }
            }
        }
        ;

block: LBRACE 
     { 
         enter_scope(symbol_table); 
     }
     statements RBRACE
     { 
         exit_scope(symbol_table); 
     }
     ;


type: INT   { $$ = TYPE_INT; current_type = TYPE_INT; }
    | FLOAT { $$ = TYPE_FLOAT; current_type = TYPE_FLOAT; }
    | CHAR  { $$ = TYPE_CHAR; current_type = TYPE_CHAR; }
    | VOID  { $$ = TYPE_VOID; current_type = TYPE_VOID; }
    | BOOL  { $$ = TYPE_BOOL; current_type = TYPE_BOOL; }   
    | STRING { $$ = TYPE_STRING; current_type = TYPE_STRING; } 
    | CONST INT   { $$ = TYPE_INT; current_type = TYPE_INT; is_constant = 1; }
    | CONST FLOAT { $$ = TYPE_FLOAT; current_type = TYPE_FLOAT; is_constant = 1; }
    | CONST CHAR  { $$ = TYPE_CHAR; current_type = TYPE_CHAR; is_constant = 1; }
    | CONST BOOL   { $$ = TYPE_BOOL; current_type = TYPE_BOOL; is_constant = 1; }
    | CONST STRING { $$ = TYPE_STRING; current_type = TYPE_STRING; is_constant = 1; }
    ;

declaration: type declaration_list SEMICOLON
           | type ID LBRACKET NUMBER RBRACKET  
           {
               add_array_declaration($2, $1, $4);
           }
           SEMICOLON
           ;

declaration_list: 
           ID 
           {
               add_variable_declaration($1, current_type);
           }
           | ID ASSIGN expression
           {
               add_variable_declaration($1, current_type);
               mark_initialized(symbol_table, $1);
               emit_pop($1);
               
               if (current_type != $3) {
                   if (current_type == TYPE_INT && $3 == TYPE_BOOL) {
                       printf("Note: Converting boolean value to integer at line %d\n", line_num);
                   }
                   else if (current_type == TYPE_FLOAT && $3 == TYPE_INT) {
                       printf("Note: Converting integer to float at line %d\n", line_num);
                   }
                   else {
                       yyerror("Type mismatch in declaration");
                   }
               }
           }
           | declaration_list COMMA ID
           {
               add_variable_declaration($3, current_type);
           }
           | declaration_list COMMA ID ASSIGN expression
           {
               add_variable_declaration($3, current_type);
               mark_initialized(symbol_table, $3);
               emit_pop($3);
               
               if (current_type != $5) {
                   if (current_type == TYPE_INT && $5 == TYPE_BOOL) {
                       printf("Note: Converting boolean value to integer at line %d\n", line_num);
                   }
                   else if (current_type == TYPE_FLOAT && $5 == TYPE_INT) {
                       printf("Note: Converting integer to float at line %d\n", line_num);
                   }
                   else {
                       yyerror("Type mismatch in declaration");
                   }
               }
           }
           ;

function_declaration: 
          type ID LPAREN 
          { 
              current_function_type = $1;
              current_function_name = strdup($2);
              has_return_statement = 0; 
              
              add_function_declaration($2, $1);
              enter_scope(symbol_table);
              current_param_count = 0;

              char* func_label = strdup($2);
              emit_label(func_label);
              free(func_label);
          }
          parameter_list RPAREN 
          {
              store_param_count(symbol_table, $2, current_param_count);
          }
          LBRACE statements 
          { 
            if (current_function_type != TYPE_VOID && !has_return_statement) {
                char err_msg[100];
                sprintf(err_msg, "Function '%s' has no return statement but is declared to return %s", 
                        current_function_name, data_type_to_string(current_function_type));
                yyerror(err_msg);
            }
            
              if (current_function_type == TYPE_VOID && !has_return_statement) {
                emit(OP_RET, NULL, NULL, NULL);
            }


             char end_func[100];
            sprintf(end_func, "END %s", current_function_name);
            emit_label(end_func);
            free(current_function_name); 
          } 
          RBRACE
          {
              exit_scope(symbol_table);
          }
        ;

parameter_list: 
        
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
              current_param_count++; 
          }
        | type ID ASSIGN expression
          {
              add_parameter($2, $1);
              mark_initialized(symbol_table, $2);
              
              // Create a default value identifier
              char param_default[100];
              sprintf(param_default, "%s_default_%d", current_function_name, current_param_count);
              
              // Pop the default value expression into this named storage
              emit_pop(param_default);
              
              // Store the parameter default value in symbol table - this is CRITICAL
              SymbolTableEntry *entry = lookup_symbol(symbol_table, $2, symbol_table->current_scope);
              if (entry != NULL) {
                  entry->has_default_value = 1;
                  strncpy(entry->default_value, param_default, 99);
                  entry->default_value[99] = '\0';
              }
              
              current_param_count++;
          }
        ;


switch_statement: 
        SWITCH {
            // Generate the end label for the switch
            char* end_label = generate_label("EndSwitch");
            $<sval>1 = strdup(end_label); // Store it for later use
            
            // IMPORTANT: Also store it in the global variable for case items to access
            set_latest_end_label(end_label);
            
            in_switch++; // Enter switch
        } LPAREN expression RPAREN LBRACE
        { 
            enter_scope(symbol_table);
        }
        case_list
        RBRACE
        { 
            exit_scope(symbol_table);
            
            // Place the end switch label
            emit_label($<sval>1);
            
            // Free allocated memory
            free($<sval>1);
            free_latest_end_label(); // Clean up global variable
            in_switch--; // Exit switch
        }
        ;

case_list:
        case_item
      | case_list case_item
      ;


case_item: 
        CASE NUMBER {
            // Compare switch expression with case value
            sprintf(value_buffer, "%d", $2);
            emit_push(value_buffer);
            emit(OP_EQ, NULL, NULL, NULL);
            
            // Generate false label for this case
            char* false_label = generate_label("FalseLabel");
            emit_jf(false_label);
            
            // Store the false label
            $<sval>2 = strdup(false_label);
        } COLON statements
        {
            // After case body, jump to end of switch
            char* switch_end_label = get_latest_end_label();
            
            // IMPORTANT: Add the end label to the JMP instruction
            if (switch_end_label != NULL) {
                emit_jmp(switch_end_label);
                printf("DEBUG: Emitting jump to switch end: %s\n", switch_end_label);
            } else {
                printf("ERROR: Switch end label is NULL\n");
                emit_jmp("EndSwitch"); // Fallback
            }
            
            // Place the false label for the next case
            emit_label($<sval>2);
            
            free($<sval>2);
        }
      | DEFAULT COLON statements
        {
            // No jump needed for default case - it's the last one
            // Default case falls through to the end of the switch
        }
      ;
function_call: 
      ID LPAREN 
      {
          current_arg_count = 0;
      }
      argument_list RPAREN
      {
          SymbolTableEntry *entry = lookup_symbol_all_scopes(symbol_table, $1);
          if (entry == NULL) {
              char err_msg[100];
              sprintf(err_msg, "Undefined function '%s'", $1);
              yyerror(err_msg);
              $$ = TYPE_INT; 
          } else if (entry->symbol_type != SYM_FUNCTION) {
              char err_msg[100];
              sprintf(err_msg, "'%s' is not a function", $1);
              yyerror(err_msg);
              $$ = TYPE_INT; 
          } else {
              int expected_params = get_param_count(symbol_table, $1);
    
              
              int function_scope = entry->scope_level;
              
              if (current_arg_count < expected_params) {
                  SymbolTableEntry *param = symbol_table->head;
                  int param_index = 0;
                  
                  while (param != NULL) {
                      if (param->symbol_type == SYM_PARAMETER && param->scope_level == function_scope + 1) {
                          if (param_index >= current_arg_count) {
                              if (param->has_default_value) {
                                         param->default_value, param->name;
                                  emit_push(param->default_value);
                                  current_arg_count++;
                              } else {
                                  char err_msg[100];
                                  sprintf(err_msg, "Missing argument for parameter '%s' in function '%s'", 
                                         param->name, $1);
                                  yyerror(err_msg);
                              }
                          }
                          param_index++;
                      }
                      param = param->next;
                  }
              }
              
              char arg_count_str[10];
              sprintf(arg_count_str, "%d", current_arg_count);
              emit(OP_CALL, $1, arg_count_str, NULL);
              $$ = entry->data_type;
          }
      }
      ;

assignment: ID ASSIGN expression
    {
        check_variable_use($1);
        DataType id_type = get_type(symbol_table, $1);
        mark_initialized(symbol_table, $1);

        emit_pop($1);

        if (id_type == TYPE_BOOL && ($3 == TYPE_INT || $3 == TYPE_FLOAT)) {
            printf("Note: Converting numeric type to boolean at line %d\n", line_num);
        }
        else if ((id_type == TYPE_INT && $3 == TYPE_FLOAT) || 
                 (id_type == TYPE_FLOAT && $3 == TYPE_INT)) {
            printf("Note: Implicit numeric type conversion at line %d\n", line_num);
        }
        else if (id_type != $3) {
            char err_msg[100];
            sprintf(err_msg, "Type mismatch in assignment: cannot assign to variable of different type");
            yyerror(err_msg);
        }
        
        if (is_constant_var(symbol_table, $1)) {
            yyerror("Cannot reassign a constant variable");
        }
        
        $$ = id_type;
    }
      | ID PLUS_ASSIGN expression
    {
        check_variable_use($1);
        DataType id_type = get_type(symbol_table, $1);
        mark_initialized(symbol_table, $1);
        
        emit_push($1);            // Push x
        emit(OP_ADD, NULL, NULL, NULL);  
        emit_pop($1);             
        
        if (id_type == TYPE_BOOL && ($3 == TYPE_INT || $3 == TYPE_FLOAT)) {
            printf("Note: Converting numeric type to boolean at line %d\n", line_num);
        }
        else if (id_type != $3 && !(id_type == TYPE_FLOAT && $3 == TYPE_INT)) {
            char err_msg[100];
            sprintf(err_msg, "Type mismatch in += operation");
            yyerror(err_msg);
        }
        
        if (is_constant_var(symbol_table, $1)) {
            yyerror("Cannot modify a constant variable");
        }
        
        $$ = id_type;
    }
    | ID MINUS_ASSIGN expression
    {
        check_variable_use($1);
        DataType id_type = get_type(symbol_table, $1);
        mark_initialized(symbol_table, $1);
        
        emit_push($1);           
        emit(OP_SUB, NULL, NULL, NULL); 
        emit_pop($1);            
        
        if (id_type != $3 && !(id_type == TYPE_FLOAT && $3 == TYPE_INT)) {
            char err_msg[100];
            sprintf(err_msg, "Type mismatch in -= operation");
            yyerror(err_msg);
        }
        
        if (is_constant_var(symbol_table, $1)) {
            yyerror("Cannot modify a constant variable");
        }
        
        $$ = id_type;
    }
    | ID MUL_ASSIGN expression
    {
        check_variable_use($1);
        DataType id_type = get_type(symbol_table, $1);
        mark_initialized(symbol_table, $1);
        
        emit_push($1);            
        emit(OP_MUL, NULL, NULL, NULL);  
        emit_pop($1);        
        
        if (id_type != $3 && !(id_type == TYPE_FLOAT && $3 == TYPE_INT)) {
            char err_msg[100];
            sprintf(err_msg, "Type mismatch in *= operation");
            yyerror(err_msg);
        }
        
        if (is_constant_var(symbol_table, $1)) {
            yyerror("Cannot modify a constant variable");
        }
        
        $$ = id_type;
    }
    | ID DIV_ASSIGN expression
    {
        check_variable_use($1);
        DataType id_type = get_type(symbol_table, $1);
        mark_initialized(symbol_table, $1);
        
        emit_push($1);         
        emit(OP_DIV, NULL, NULL, NULL);
        emit_pop($1);         
        
        if (id_type != $3 && !(id_type == TYPE_FLOAT && $3 == TYPE_INT)) {
            char err_msg[100];
            sprintf(err_msg, "Type mismatch in /= operation");
            yyerror(err_msg);
        }
        
        if (is_constant_var(symbol_table, $1)) {
            yyerror("Cannot modify a constant variable");
        }
        
        $$ = id_type;
    }
    | ID MOD_ASSIGN expression
    {
        check_variable_use($1);
        DataType id_type = get_type(symbol_table, $1);
        mark_initialized(symbol_table, $1);
        
        emit_push($1);         
        emit(OP_MOD, NULL, NULL, NULL);  
        emit_pop($1);           
        
        if (id_type != TYPE_INT || $3 != TYPE_INT) {
            char err_msg[100];
            sprintf(err_msg, "Modulo operation requires integer operands");
            yyerror(err_msg);
        }
        
        if (is_constant_var(symbol_table, $1)) {
            yyerror("Cannot modify a constant variable");
        }
        
        $$ = id_type;
    }
    | ID AND_ASSIGN expression
    {
        check_variable_use($1);
        DataType id_type = get_type(symbol_table, $1);
        mark_initialized(symbol_table, $1);
        
        emit_push($1);          
        emit(OP_BITWISE_AND, NULL, NULL, NULL); 
        emit_pop($1);       
        
        if (id_type != TYPE_INT || $3 != TYPE_INT) {
            char err_msg[100];
            sprintf(err_msg, "Bitwise operations require integer operands");
            yyerror(err_msg);
        }
        
        if (is_constant_var(symbol_table, $1)) {
            yyerror("Cannot modify a constant variable");
        }
        
        $$ = id_type;
    }
    | ID OR_ASSIGN expression
    {
        check_variable_use($1);
        DataType id_type = get_type(symbol_table, $1);
        mark_initialized(symbol_table, $1);
        
        emit_push($1);         
        emit(OP_BITWISE_OR, NULL, NULL, NULL);
        emit_pop($1);          
        
        if (id_type != TYPE_INT || $3 != TYPE_INT) {
            char err_msg[100];
            sprintf(err_msg, "Bitwise operations require integer operands");
            yyerror(err_msg);
        }
        
        if (is_constant_var(symbol_table, $1)) {
            yyerror("Cannot modify a constant variable");
        }
        
        $$ = id_type;
    }
    | ID XOR_ASSIGN expression
    {
        check_variable_use($1);
        DataType id_type = get_type(symbol_table, $1);
        mark_initialized(symbol_table, $1);
        
        emit_push($1);            
        emit(OP_BITWISE_XOR, NULL, NULL, NULL); 
        emit_pop($1);         
        
        if (id_type != TYPE_INT || $3 != TYPE_INT) {
            char err_msg[100];
            sprintf(err_msg, "Bitwise operations require integer operands");
            yyerror(err_msg);
        }
        
        if (is_constant_var(symbol_table, $1)) {
            yyerror("Cannot modify a constant variable");
        }
        
        $$ = id_type;
    }
    | ID LSHIFT_ASSIGN expression
    {
        check_variable_use($1);
        DataType id_type = get_type(symbol_table, $1);
        mark_initialized(symbol_table, $1);
        
        emit_push($1);           
        emit(OP_LSHIFT, NULL, NULL, NULL);
        emit_pop($1);        
        
        if (id_type != TYPE_INT || $3 != TYPE_INT) {
            char err_msg[100];
            sprintf(err_msg, "Shift operations require integer operands");
            yyerror(err_msg);
        }
        
        if (is_constant_var(symbol_table, $1)) {
            yyerror("Cannot modify a constant variable");
        }
        
        $$ = id_type;
    }
    | ID RSHIFT_ASSIGN expression
    {
        check_variable_use($1);
        DataType id_type = get_type(symbol_table, $1);
        mark_initialized(symbol_table, $1);
        
        emit_push($1);        
        emit(OP_RSHIFT, NULL, NULL, NULL);  
        emit_pop($1);           
        
        if (id_type != TYPE_INT || $3 != TYPE_INT) {
            char err_msg[100];
            sprintf(err_msg, "Shift operations require integer operands");
            yyerror(err_msg);
        }
        
        if (is_constant_var(symbol_table, $1)) {
            yyerror("Cannot modify a constant variable");
        }
        
        $$ = id_type;
    }
    | ID LBRACKET expression RBRACKET ASSIGN expression
    {
        check_variable_use($1);
        SymbolTableEntry *entry = lookup_symbol_all_scopes(symbol_table, $1);
        
        if (!entry->is_array) {
            char error_msg[100];
            sprintf(error_msg, "Variable '%s' is not an array", $1);
            yyerror(error_msg);
        }
        
        if ($3 != TYPE_INT) {
            yyerror("Array index must be an integer");
        }
        
        if (entry->data_type != $6) {
            char err_msg[100];
            sprintf(err_msg, "Type mismatch in array element assignment");
            yyerror(err_msg);
        }
        
        if (entry->is_constant) {
            yyerror("Cannot modify elements of a constant array");
        }
        
        $$ = entry->data_type;
    }
    ;

argument_list: 
        | arguments
        ;

return_statement: 
          RETURN
          {
              has_return_statement = 1;
              
              if (current_function_type != TYPE_VOID) {
                  char err_msg[100];
                  sprintf(err_msg, "Function '%s' must return a value of type %s", 
                          current_function_name, data_type_to_string(current_function_type));
                  yyerror(err_msg);
              }

              emit(OP_RET, NULL, NULL, NULL);
          }
        | RETURN expression
          {
              has_return_statement = 1;
              
              if (current_function_type == TYPE_VOID) {
                  yyerror("Void function cannot return a value");
              }
              else if (current_function_type != $2) {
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

                emit(OP_RET, NULL, NULL, NULL);
          }
        ;

arguments: 
          expression
          {
              current_arg_count = 1; 
              current_arg_types[0] = $1;

          }
        | arguments COMMA expression
          {
              current_arg_types[current_arg_count] = $3; 


              current_arg_count++;
          }
        ;


expression: logic_expression
          ;


logic_expression: 
          rel_expression { $$ = $1; }
        | logic_expression AND rel_expression 
          {
              emit(OP_LOGICAL_AND, NULL, NULL, NULL);
              
              if ($1 != TYPE_BOOL || $3 != TYPE_BOOL) {
                  char err_msg[100];
                  sprintf(err_msg, "Logical AND operation requires boolean operands");
                  yyerror(err_msg);
              }
              $$ = TYPE_BOOL;
          }
        | logic_expression OR rel_expression  
          {
              emit(OP_LOGICAL_OR, NULL, NULL, NULL);
              
              if ($1 != TYPE_BOOL || $3 != TYPE_BOOL) {
                  char err_msg[100];
                  sprintf(err_msg, "Logical OR operation requires boolean operands");
                  yyerror(err_msg);
              }
              $$ = TYPE_BOOL;
          }
        | NOT rel_expression                  
          {
              emit(OP_NOT, NULL, NULL, NULL);
              
              if ($2 != TYPE_BOOL) {
                  char err_msg[100];
                  sprintf(err_msg, "Logical NOT operation requires boolean operand");
                  yyerror(err_msg);
              }
              $$ = TYPE_BOOL;  // Essential: Set the result type to BOOL
          }
        ;

rel_expression: arith_expression
              | rel_expression EQ arith_expression 
              { 
                  emit(OP_EQ, NULL, NULL, NULL);  
                  $$ = TYPE_BOOL; 
              }
              | rel_expression NE arith_expression 
              { 
                  emit(OP_NE, NULL, NULL, NULL);  
                  $$ = TYPE_BOOL; 
              }
              | rel_expression GT arith_expression 
              { 
                  emit(OP_GT, NULL, NULL, NULL); 
                  $$ = TYPE_BOOL; 
              }
              | rel_expression LT arith_expression 
              { 
                  emit(OP_LT, NULL, NULL, NULL); 
                  $$ = TYPE_BOOL; 
              }
              | rel_expression GE arith_expression 
              { 
                  emit(OP_GE, NULL, NULL, NULL);  
                  $$ = TYPE_BOOL; 
              }
              | rel_expression LE arith_expression 
              { 
                  emit(OP_LE, NULL, NULL, NULL); 
                  $$ = TYPE_BOOL; 
              }
              ;


arith_expression: bitwise_expression { $$ = $1; }
                | arith_expression PLUS bitwise_expression
                {
                    emit(OP_ADD, NULL, NULL, NULL);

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
                    emit(OP_SUB, NULL, NULL, NULL);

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
                     emit(OP_BITWISE_OR, NULL, NULL, NULL);
                    if ($1 != TYPE_INT || $3 != TYPE_INT) {
                        yyerror("Bitwise operations require integer operands");
                    }
                    $$ = TYPE_INT; 
                }
                | bitwise_expression BITWISE_AND term 
                { 
                       emit(OP_BITWISE_AND, NULL, NULL, NULL); 
                    if ($1 != TYPE_INT || $3 != TYPE_INT) {
                        yyerror("Bitwise operations require integer operands");
                    }
                    $$ = TYPE_INT; 
                }
                | bitwise_expression LSHIFT term 
                { 
                    emit(OP_LSHIFT, NULL, NULL, NULL);
                    if ($1 != TYPE_INT || $3 != TYPE_INT) {
                        yyerror("Shift operations require integer operands");
                    }
                    $$ = TYPE_INT; 
                }
                | bitwise_expression RSHIFT term 
                { 
                    emit(OP_RSHIFT, NULL, NULL, NULL); 
                    if ($1 != TYPE_INT || $3 != TYPE_INT) {
                        yyerror("Shift operations require integer operands");
                    }
                    $$ = TYPE_INT; 
                }
                ;
term: factor { $$ = $1; }
    | term MULTIPLY factor
    { 
        emit(OP_MUL, NULL, NULL, NULL);  // Add this line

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
                emit(OP_DIV, NULL, NULL, NULL);  // Add this line too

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
                emit(OP_MOD, NULL, NULL, NULL);  // Add this line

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
                emit(OP_POW, NULL, NULL, NULL);  // Add this line

        if ($1 == TYPE_STRING || $3 == TYPE_STRING) {
            yyerror("Cannot use string type in power operation");
            $$ = ($1 == TYPE_FLOAT || $3 == TYPE_FLOAT) ? TYPE_FLOAT : TYPE_INT;
        } else if ($1 == TYPE_FLOAT || $3 == TYPE_FLOAT) {
            $$ = TYPE_FLOAT;
        } else {
            $$ = TYPE_INT;
        }
    }
    ;
factor: ID
      { 
          check_variable_use($1);
          mark_used(symbol_table, $1);
          emit_push($1);
          $$ = get_type(symbol_table, $1);
      }
       | INC ID  // Pre-increment: ++x in expressions
      {
          check_variable_use($2);
          mark_used(symbol_table, $2);
          SymbolTableEntry *entry = lookup_symbol_all_scopes(symbol_table, $2);
          if (entry->data_type != TYPE_INT && entry->data_type != TYPE_FLOAT) {
              char err_msg[100];
              sprintf(err_msg, "Increment operator requires numeric operand");
              yyerror(err_msg);
          }
          if (entry->is_constant) {
              char err_msg[100];
              sprintf(err_msg, "Cannot increment constant variable '%s'", $2);
              yyerror(err_msg);
          }
          
          emit_push($2);       
          emit_push("1");      
          emit(OP_ADD, NULL, NULL, NULL); 
          emit_pop($2);       
          emit_push($2);        
          
          $$ = entry->data_type;
      }
      | DEC ID  
      {
          check_variable_use($2);
          mark_used(symbol_table, $2);
          SymbolTableEntry *entry = lookup_symbol_all_scopes(symbol_table, $2);
          if (entry->data_type != TYPE_INT && entry->data_type != TYPE_FLOAT) {
              char err_msg[100];
              sprintf(err_msg, "Decrement operator requires numeric operand");
              yyerror(err_msg);
          }
          if (entry->is_constant) {
              char err_msg[100];
              sprintf(err_msg, "Cannot decrement constant variable '%s'", $2);
              yyerror(err_msg);
          }
          
       
          emit_push($2);     
          emit_push("1");     
          emit(OP_SUB, NULL, NULL, NULL);
          emit_pop($2);        
          emit_push($2);        
          
          $$ = entry->data_type;
      }
      | ID LBRACKET expression RBRACKET
      {
          check_variable_use($1);
          mark_used(symbol_table, $1);
          SymbolTableEntry *entry = lookup_symbol_all_scopes(symbol_table, $1);
          if (!entry->is_array) {
              char error_msg[100];
              sprintf(error_msg, "Variable '%s' is not an array", $1);
              yyerror(error_msg);
          }
          if ($3 != TYPE_INT) {
              yyerror("Array index must be an integer");
          }
          $$ = entry->data_type;
      }
      | NUMBER { 
          sprintf(value_buffer, "%d", $1);
          emit_push(value_buffer);
          $$ = TYPE_INT; 
      }
      | FLOAT_LITERAL  { 
          sprintf(value_buffer, "%f", $1);
          emit_push(value_buffer);
          $$ = TYPE_FLOAT; 
      }
      | CHAR_LITERAL { 
        
         sprintf(value_buffer, "%d", (int)$1);  
    emit_push(value_buffer);
    $$ = TYPE_CHAR; 
            
        $$ = TYPE_CHAR; }
      | STRING_LITERAL  { 
          emit_push($1);
          $$ = TYPE_STRING; 
      }
      | BOOL_LITERAL  { 
          sprintf(value_buffer, "%d", $1);
          emit_push(value_buffer);
          $$ = TYPE_BOOL; 
      }
      | MINUS factor   { 
          emit(OP_NEG, NULL, NULL, NULL);
          $$ = $2; 
      }
       | BITWISE_NOT factor   {
          emit(OP_BITWISE_NOT, NULL, NULL, NULL);
          if ($2 != TYPE_INT) {
              yyerror("Bitwise NOT operator requires integer operand");
          }
          $$ = TYPE_INT;
      }
      | function_call { $$ = $1; }
      | LPAREN expression RPAREN { $$ = $2; }
      ;

if_statement: IF LPAREN expression RPAREN 
            {
                char* false_label = generate_label("FalseLabel");
                
                $<sval>$ = false_label;
                if_counter++;
                
                emit_jf(false_label);
            }
            LBRACE 
            { enter_scope(symbol_table); }
            statements RBRACE
            { 
                exit_scope(symbol_table);
                
                char* end_label = generate_label("EndLoop");
                emit_jmp(end_label);
                
                emit_label($<sval>5);
                
                $<sval>$ = end_label;
            }
            optional_else
            { 
                emit_label($<sval>10);
            }
            | IF LPAREN expression RPAREN
            {
                char* false_label = generate_label("FalseLabel");
                
                $<sval>$ = false_label;
                if_counter++;
                
                emit_jf(false_label);
            }
            simple_statement
            {
                emit_label($<sval>5);
            }
            ;

simple_statement: assignment SEMICOLON
                | break_statement
                | continue_statement
                | return_statement SEMICOLON
                | increment_statement SEMICOLON
                | function_call SEMICOLON
                ;


optional_else:
             | ELSE LBRACE 
               { enter_scope(symbol_table); }
               statements RBRACE
               { exit_scope(symbol_table); }
               | ELSE if_statement
             ;

loop_statement: WHILE {
                  char* start_label = generate_label("StartWhile");
                  emit_label(start_label);
                  $<sval>1 = strdup(start_label); 
              } LPAREN
              { in_loop++; }  
              expression RPAREN {
                  char* false_label = generate_label("FalseLabel");
                  emit_jf(false_label);
                  $<sval>6 = strdup(false_label); 
              } LBRACE 
              { enter_scope(symbol_table); }
              statements RBRACE
              { 
                  exit_scope(symbol_table);
                  in_loop--;  
                  emit_jmp($<sval>1); 
                  emit_label($<sval>6); 

                  char* end_label = generate_label("EndLoop");
                  emit_label(end_label);
                  while_counter++;
                  
                  free($<sval>1);
                  free($<sval>6);
              }
              | REPEAT 
             { 
                in_loop++; 
                char* start_label = generate_label("StartRepeatUntilLoop");
                emit_label(start_label);
                $<sval>1 = strdup(start_label); 
            }  
              LBRACE 
              { enter_scope(symbol_table); }
              statements RBRACE UNTIL LPAREN expression RPAREN SEMICOLON
                { 
                    exit_scope(symbol_table);
                    in_loop--; 
                    
                    char* false_label = generate_label("FalseLabel");
                    emit_jf(false_label);
                    
                    emit_jmp($<sval>1);
                    
                    emit_label(false_label);
                    
                    free($<sval>1);
                }
              | FOR LPAREN 
                { 
                    enter_scope(symbol_table);
                    in_loop++;  
                }
                for_init SEMICOLON 
                  {
                    char* start_label = generate_label("StartFor");
                    emit_label(start_label);
                    $<sval>1 = strdup(start_label);
                }
                optional_expression SEMICOLON 
                  {
                    // Generate false label to jump to when condition fails
                    char* false_label = generate_label("FalseLabel");
                    emit_jf(false_label);
                    $<sval>7 = strdup(false_label); 
                }
                optional_assignment RPAREN LBRACE 
                statements RBRACE
                 { 
                    exit_scope(symbol_table);
                    in_loop--; 
                    
                    emit_jmp($<sval>1);
                    
                    emit_label($<sval>7);
                    
                    char* end_label = generate_label("EndLoop");
                    emit_label(end_label);
                    
                    free($<sval>1);
                    free($<sval>7);
                }
              ;

for_declaration: type ID 
               {
                   add_variable_declaration($2, $1);
                    emit_pop($2); 
               }
               | type ID ASSIGN expression
               {
                   add_variable_declaration($2, $1);
                   mark_initialized(symbol_table, $2);
                   emit_pop($2);

                   if ($1 != $4 && !($1 == TYPE_FLOAT && $4 == TYPE_INT)) {
                       yyerror("Type mismatch in declaration");
                   }
               }
               ;

for_init:   
  | assignment 
  | for_declaration 
;

optional_assignment: 
  /* empty */ 
  | assignment
  | ID INC { /* TODO: Increment logic */ }
  | ID DEC { /* Decrement logic */ }
;

optional_expression: 
                /* empty */ { $$ = TYPE_INT; /* Default to true condition */ }
              | expression
              ;

%%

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
    
    mark_used(symbol_table, id);
    
    if (!entry->initialized && entry->symbol_type == SYM_VARIABLE) {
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
    is_constant = 0; 
}

void add_function_declaration(char *id, DataType return_type) {
    check_variable_declaration(id);
    insert_symbol(symbol_table, id, SYM_FUNCTION, return_type);
}

void add_parameter(char *id, DataType type) {
    check_variable_declaration(id);
    SymbolTableEntry *entry = insert_symbol(symbol_table, id, SYM_PARAMETER, type);
    mark_initialized(symbol_table, id);
}

void yyerror(const char *s) {
    extern int line_num;
    fprintf(stderr, "Error at line %d: %s\n", line_num, s);
}

DataType get_param_type_by_index(const char *function_name, int index) {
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
    is_constant = 0;  
}



char* get_latest_end_label() {
    return latest_end_label;
}

void set_latest_end_label(char* label) {
    latest_end_label = strdup(label);
}

void free_latest_end_label() {
    if (latest_end_label) {
        free(latest_end_label);
        latest_end_label = NULL;
    }
}