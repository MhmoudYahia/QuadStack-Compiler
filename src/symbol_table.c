#include "symbol_table.h"

SymbolTable* create_symbol_table() {
    SymbolTable *table = (SymbolTable*)malloc(sizeof(SymbolTable));
    if (table == NULL) {
        fprintf(stderr, "Error: Memory allocation failed for symbol table\n");
        exit(1);
    }
    
    table->head = NULL;
    table->current_scope = 0;
    return table;
}

// Add this function to check if a variable is constant
int is_constant_var(SymbolTable *table, char *name) {
    SymbolTableEntry *entry = lookup_symbol_all_scopes(table, name);
    if (entry) {
        return entry->is_constant;
    }
    return 0;
}
void store_param_count(SymbolTable *table, const char *function_name, int count) {
    SymbolTableEntry *entry = lookup_symbol_all_scopes(table, function_name);
    if (entry != NULL && entry->symbol_type == SYM_FUNCTION) {
        entry->param_count = count;
    }
}

int get_param_count(SymbolTable *table, const char *function_name) {
    SymbolTableEntry *entry = lookup_symbol_all_scopes(table, function_name);
    if (entry != NULL && entry->symbol_type == SYM_FUNCTION) {
        return entry->param_count;
    }
    return 0; // Default if function not found
}
SymbolTableEntry* lookup_symbol(SymbolTable *table, const char *name, int scope) {
    SymbolTableEntry *current = table->head;
    
    while (current != NULL) {
        if (strcmp(current->name, name) == 0 && current->scope_level == scope) {
            return current;
        }
        current = current->next;
    }
    
    return NULL;
}

// Look up symbol in current or any outer scope
SymbolTableEntry* lookup_symbol_all_scopes(SymbolTable *table, const char *name) {
    // Start from current scope and work outward
    for (int scope = table->current_scope; scope >= 0; scope--) {
        SymbolTableEntry *entry = lookup_symbol(table, name, scope);
        if (entry != NULL) {
            return entry;
        }
    }
    return NULL;
}

SymbolTableEntry* insert_symbol(SymbolTable *table, const char *name, SymbolType sym_type, DataType data_type) {
    // Check if symbol already exists in current scope
    SymbolTableEntry *existing = lookup_symbol(table, name, table->current_scope);
    if (existing != NULL) {
        fprintf(stderr, "Error: Symbol '%s' already defined in current scope\n", name);
        return NULL;
    }
    
    SymbolTableEntry *entry = (SymbolTableEntry*)malloc(sizeof(SymbolTableEntry));
    if (entry == NULL) {
        fprintf(stderr, "Error: Memory allocation failed for symbol table entry\n");
        exit(1);
    }
    
    entry->name = strdup(name);
    entry->symbol_type = sym_type;
    entry->data_type = data_type;
    entry->initialized = 0;
    entry->used = 0;
    entry->is_constant = 0;  // Initialize to 0 by default
    entry->scope_level = table->current_scope;
    entry->is_array = 0;      // Initialize array flag
    entry->array_size = 0;    // Initialize array size to 0 by default
    // Insert at the beginning of the list
    entry->next = table->head;
    table->head = entry;

    return entry;
}

void mark_initialized(SymbolTable *table, const char *name) {
    SymbolTableEntry *entry = lookup_symbol_all_scopes(table, name);
    if (entry != NULL) {
        entry->initialized = 1;
    }
}

void mark_used(SymbolTable *table, const char *name) {
    SymbolTableEntry *entry = lookup_symbol_all_scopes(table, name);
    if (entry != NULL) {
        entry->used = 1;
    }
}

DataType get_type(SymbolTable *table, const char *name) {
    SymbolTableEntry *entry = lookup_symbol_all_scopes(table, name);
    if (entry != NULL) {
        return entry->data_type;
    }
    // Default to int if not found (should not happen with proper error checking)
    return TYPE_INT;
}

int is_initialized(SymbolTable *table, const char *name) {
    SymbolTableEntry *entry = lookup_symbol_all_scopes(table, name);
    if (entry != NULL) {
        return entry->initialized;
    }
    return 0; // Not found or not initialized
}

void enter_scope(SymbolTable *table) {
    table->current_scope++;
}

void exit_scope(SymbolTable *table) {
    // First check for unused variables in the current scope
    SymbolTableEntry *current = table->head;
    
    while (current != NULL) {
        if (current->scope_level == table->current_scope) {
            if (!current->used && current->symbol_type == SYM_VARIABLE) {
                printf("Warning: Variable '%s' declared but never used\n", current->name);
            }
        }
        current = current->next;
    }

    // Now remove all symbols from the current scope
    current = table->head;
    SymbolTableEntry *prev = NULL;
    
    while (current != NULL) {
        if (current->scope_level == table->current_scope) {
            SymbolTableEntry *to_delete = current;
            
            if (prev == NULL) {
                table->head = current->next;
                current = table->head;
            } else {
                prev->next = current->next;
                current = prev->next;
            }
            
            free(to_delete->name);
            free(to_delete);
        } else {
            prev = current;
            current = current->next;
        }
    }
    
    table->current_scope--;
}

void print_symbol_table(SymbolTable *table) {
    printf("\n===== Symbol Table =====\n");
    printf("%-20s %-12s %-8s %-12s %-8s %-6s %-6s %-6s %-10s\n", 
           "Name", "Symbol Type", "Data Type", "Scope Level", "Constant", "Init", "Used", "Params", "Array");
    printf("-------------------------------------------------------------------------------------------\n");
    
    SymbolTableEntry *current = table->head;
    
    while (current != NULL) {
        const char *sym_type_str;
        const char *data_type_str;
        
        switch (current->symbol_type) {
            case SYM_VARIABLE: sym_type_str = "Variable"; break;
            case SYM_FUNCTION: sym_type_str = "Function"; break;
            case SYM_PARAMETER: sym_type_str = "Parameter"; break;
            default: sym_type_str = "Unknown";
        }
        
        switch (current->data_type) {
            case TYPE_INT: data_type_str = "int"; break;
            case TYPE_FLOAT: data_type_str = "float"; break;
            case TYPE_CHAR: data_type_str = "char"; break;
            case TYPE_VOID: data_type_str = "void"; break;
            case TYPE_BOOL: data_type_str = "bool"; break;
            case TYPE_STRING: data_type_str = "string"; break;
            default: data_type_str = "unknown";
        }
        
        // Print the actual entry data
        printf("%-20s %-12s %-8s %-12d %-8s %-6s %-6s ", 
               current->name, sym_type_str, data_type_str, current->scope_level,
               current->is_constant ? "Yes" : "No",
               current->initialized ? "Yes" : "No", 
               current->used ? "Yes" : "No");
        
        // Print param count for functions or array info
        if (current->symbol_type == SYM_FUNCTION) {
            printf("%-6d ", current->param_count);
        } else {
            printf("-      ");
        }
        
        // Print array info
        if (current->is_array) {
            printf("[%d]\n", current->array_size);
        } else {
            printf("-\n");
        }
        
        current = current->next;
    }
    
    printf("===== End of Symbol Table =====\n\n");
}

// Check if a variable exists
int variable_exists(SymbolTable *table, const char *name) {
    return lookup_symbol_all_scopes(table, name) != NULL;
}

DataType get_param_type(SymbolTable *table, const char *function_name, int param_index) {
    // Find the function symbol first
    SymbolTableEntry *func_entry = NULL;
    SymbolTableEntry *current = table->head;
    int func_scope = 0;
    
    // First pass: find the function and its scope
    while (current != NULL) {
        if (strcmp(current->name, function_name) == 0 && current->symbol_type == SYM_FUNCTION) {
            func_entry = current;
            func_scope = current->scope_level + 1; // Parameters are in function's scope
            break;
        }
        current = current->next;
    }
    
    if (func_entry == NULL) {
        return TYPE_INT; // Function not found
    }
    
    // Second pass: count through parameters in the function's scope
    current = table->head;
    int param_count = 0;
    
    while (current != NULL) {
        if (current->symbol_type == SYM_PARAMETER && current->scope_level == func_scope) {
            if (param_count == param_index) {
                return current->data_type;
            }
            param_count++;
        }
        current = current->next;
    }
    
    return TYPE_INT; // Parameter not found
}

// void check_variable_declaration(char *id) {
//     extern SymbolTable *symbol_table;
//     if (lookup_symbol(symbol_table, id, symbol_table->current_scope) != NULL) {
//         fprintf(stderr, "Error: Variable '%s' already declared in current scope\n", id);
//         // You might want to exit or set error flag here
//     }
// }

// // Check if variable exists before use
// void check_variable_use(char *id) {
//     extern SymbolTable *symbol_table;
//     SymbolTableEntry *entry = lookup_symbol_all_scopes(symbol_table, id);
//     if (entry == NULL) {
//         fprintf(stderr, "Error: Undeclared variable '%s'\n", id);
//         // You might want to exit or set error flag here
//     } else if (!entry->initialized && entry->symbol_type == SYM_VARIABLE) {
//         fprintf(stderr, "Warning: Variable '%s' used before initialization\n", id);
//     }
// }

// // Add variable to symbol table
// void add_variable_declaration(char *id, DataType type) {
//     extern SymbolTable *symbol_table;
//     insert_symbol(symbol_table, id, SYM_VARIABLE, type);
// }

// // Add function to symbol table
// void add_function_declaration(char *id, DataType return_type) {
//     extern SymbolTable *symbol_table;
//     insert_symbol(symbol_table, id, SYM_FUNCTION, return_type);
// }

// // Add parameter to symbol table
// void add_parameter(char *id, DataType type) {
//     extern SymbolTable *symbol_table;
//     SymbolTableEntry *entry = insert_symbol(symbol_table, id, SYM_PARAMETER, type);
//     if (entry != NULL) {
//         // Parameters are considered initialized
//         entry->initialized = 1;
//     }
// }

// // Helper function to determine data type from token
// DataType token_to_data_type(int token) {
//     switch (token) {
//         case INT:    return TYPE_INT;
//         case FLOAT:  return TYPE_FLOAT;
//         case CHAR:   return TYPE_CHAR;
//         case VOID:   return TYPE_VOID;
//         default:     return TYPE_INT; // Default
//     }
// }