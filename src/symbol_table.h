#ifndef SYMBOL_TABLE_H
#define SYMBOL_TABLE_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// Forward declarations for parser tokens
// #define INT 258
// #define FLOAT 259
// #define CHAR 260
// #define VOID 261

// Symbol types
typedef enum {
    SYM_VARIABLE,
    SYM_FUNCTION,
    SYM_PARAMETER
} SymbolType;

// Data types
typedef enum {
    TYPE_INT,
    TYPE_FLOAT,
    TYPE_CHAR,
    TYPE_VOID,
    TYPE_BOOL,   
    TYPE_STRING  
} DataType;

// Symbol table entry
typedef struct symbol_table_entry {
    char *name;
    int is_constant; 
    SymbolType symbol_type;
    DataType data_type;
    int initialized;
    int used;
    int scope_level;
    int param_count;  
    int is_array;       // Flag to indicate if this is an array
    int array_size;     // Size of the array if applicable
    int has_default_value;    // Flag to indicate if parameter has default value
    char default_value[100];
    struct symbol_table_entry *next;
} SymbolTableEntry;

// Symbol table
typedef struct symbol_table {
    SymbolTableEntry *head;
    int current_scope;
} SymbolTable;

// Function prototypes
SymbolTable* create_symbol_table();
SymbolTableEntry* lookup_symbol(SymbolTable *table, const char *name, int scope);
SymbolTableEntry* lookup_symbol_all_scopes(SymbolTable *table, const char *name);
SymbolTableEntry* insert_symbol(SymbolTable *table, const char *name, SymbolType sym_type, DataType data_type);
void mark_initialized(SymbolTable *table, const char *name);
void mark_used(SymbolTable *table, const char *name);
DataType get_type(SymbolTable *table, const char *name);
int is_initialized(SymbolTable *table, const char *name);
void enter_scope(SymbolTable *table);
void exit_scope(SymbolTable *table);
void print_symbol_table(SymbolTable *table);
int variable_exists(SymbolTable *table, const char *name);
int is_constant_var(SymbolTable *table, char *name);
void store_param_count(SymbolTable *table, const char *function_name, int count);
int get_param_count(SymbolTable *table, const char *function_name);
DataType get_param_type(SymbolTable *table, const char *function_name, int param_index);
void add_array_declaration(char *id, DataType type, int size);
void store_param_default(SymbolTable *table, const char *function_name, int param_index, const char *default_value);
int param_has_default(SymbolTable *table, const char *function_name, int param_index);
void print_scope_symbols(SymbolTable *table, int scope_level);
const char* get_param_default(SymbolTable *table, const char *function_name, int param_index);
// void check_variable_declaration(char *id);
// void check_variable_use(char *id);
// void add_variable_declaration(char *id, DataType type);
// void add_function_declaration(char *id, DataType return_type);
// void add_parameter(char *id, DataType type);
// DataType token_to_data_type(int token);

#endif