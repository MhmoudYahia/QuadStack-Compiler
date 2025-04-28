#include "symbol_table.h"

SymbolTable *create_symbol_table()
{
    SymbolTable *table = (SymbolTable *)malloc(sizeof(SymbolTable));
    if (table == NULL)
    {
        fprintf(stderr, "Error: Memory allocation failed for symbol table\n");
        exit(1);
    }

    table->head = NULL;
    table->current_scope = 0;
    return table;
}

int is_constant_var(SymbolTable *table, char *name)
{
    SymbolTableEntry *entry = lookup_symbol_all_scopes(table, name);
    if (entry)
    {
        return entry->is_constant;
    }
    return 0;
}
void store_param_count(SymbolTable *table, const char *function_name, int count)
{
    SymbolTableEntry *entry = lookup_symbol_all_scopes(table, function_name);
    if (entry != NULL && entry->symbol_type == SYM_FUNCTION)
    {
        entry->param_count = count;
    }
}

int get_param_count(SymbolTable *table, const char *function_name)
{
    SymbolTableEntry *entry = lookup_symbol_all_scopes(table, function_name);
    if (entry != NULL && entry->symbol_type == SYM_FUNCTION)
    {
        return entry->param_count;
    }
    return 0;
}
SymbolTableEntry *lookup_symbol(SymbolTable *table, const char *name, int scope)
{
    SymbolTableEntry *current = table->head;

    while (current != NULL)
    {
        if (strcmp(current->name, name) == 0 && current->scope_level == scope)
        {
            return current;
        }
        current = current->next;
    }

    return NULL;
}

SymbolTableEntry *lookup_symbol_all_scopes(SymbolTable *table, const char *name)
{
    for (int scope = table->current_scope; scope >= 0; scope--)
    {
        SymbolTableEntry *entry = lookup_symbol(table, name, scope);
        if (entry != NULL)
        {
            return entry;
        }
    }
    return NULL;
}

SymbolTableEntry *insert_symbol(SymbolTable *table, const char *name, SymbolType sym_type, DataType data_type)
{
    SymbolTableEntry *existing = lookup_symbol(table, name, table->current_scope);
    if (existing != NULL)
    {
        fprintf(stderr, "Error: Symbol '%s' already defined in current scope\n", name);
        return NULL;
    }

    SymbolTableEntry *entry = (SymbolTableEntry *)malloc(sizeof(SymbolTableEntry));
    if (entry == NULL)
    {
        fprintf(stderr, "Error: Memory allocation failed for symbol table entry\n");
        exit(1);
    }

    entry->name = strdup(name);
    entry->symbol_type = sym_type;
    entry->data_type = data_type;
    entry->initialized = 0;
    entry->used = 0;
    entry->is_constant = 0;
    entry->scope_level = table->current_scope;
    entry->is_array = 0;
    entry->array_size = 0;
    entry->next = table->head;
    entry->has_default_value = 0;
    entry->default_value[0] = '\0';
    table->head = entry;

    return entry;
}
int param_has_default(SymbolTable *table, const char *function_name, int param_index)
{
    SymbolTableEntry *current = table->head;
    int function_scope = -1;

    // First find the function to get its scope
    while (current != NULL)
    {
        if (strcmp(current->name, function_name) == 0 && current->symbol_type == SYM_FUNCTION)
        {
            function_scope = current->scope_level;
            break;
        }
        current = current->next;
    }

    if (function_scope == -1)
    {
        printf("DEBUG: param_has_default: Function %s not found\n", function_name);
        return 0; // Function not found
    }

    // Find the parameter at the right scope level and index
    current = table->head;
    int param_count = 0;

    while (current != NULL)
    {
        if (current->symbol_type == SYM_PARAMETER && current->scope_level == function_scope + 1)
        {
            if (param_count == param_index)
            {
                printf("DEBUG: param_has_default: Found param %d of %s, has_default=%d\n",
                       param_index, function_name, current->has_default_value);
                return current->has_default_value;
            }
            param_count++;
        }
        current = current->next;
    }

    printf("DEBUG: param_has_default: Could not find param %d of %s\n",
           param_index, function_name);
    return 0; // Parameter not found
}
const char *get_param_default(SymbolTable *table, const char *function_name, int param_index)
{
    SymbolTableEntry *current = table->head;
    int function_scope = -1;

    // First find the function to get its scope
    while (current != NULL)
    {
        if (strcmp(current->name, function_name) == 0 && current->symbol_type == SYM_FUNCTION)
        {
            function_scope = current->scope_level;
            break;
        }
        current = current->next;
    }

    if (function_scope == -1)
    {
        printf("DEBUG: get_param_default: Function %s not found\n", function_name);
        return NULL; // Function not found
    }

    // Find the parameter at the right scope level and index
    current = table->head;
    int param_count = 0;

    while (current != NULL)
    {
        if (current->symbol_type == SYM_PARAMETER && current->scope_level == function_scope + 1)
        {
            if (param_count == param_index)
            {
                if (current->has_default_value)
                {
                    printf("DEBUG: get_param_default: Found default value for param %d of %s: %s\n",
                           param_index, function_name, current->default_value);
                    return current->default_value;
                }
                else
                {
                    printf("DEBUG: get_param_default: Param %d of %s has no default value\n",
                           param_index, function_name);
                    return NULL;
                }
            }
            param_count++;
        }
        current = current->next;
    }

    printf("DEBUG: get_param_default: Could not find param %d of %s\n",
           param_index, function_name);
    return NULL; // Parameter not found
}
void mark_initialized(SymbolTable *table, const char *name)
{
    SymbolTableEntry *entry = lookup_symbol_all_scopes(table, name);
    if (entry != NULL)
    {
        entry->initialized = 1;
    }
}

void mark_used(SymbolTable *table, const char *name)
{
    SymbolTableEntry *entry = lookup_symbol_all_scopes(table, name);
    if (entry != NULL)
    {
        entry->used = 1;
    }
}

DataType get_type(SymbolTable *table, const char *name)
{
    SymbolTableEntry *entry = lookup_symbol_all_scopes(table, name);
    if (entry != NULL)
    {
        return entry->data_type;
    }
    return TYPE_INT;
}

int is_initialized(SymbolTable *table, const char *name)
{
    SymbolTableEntry *entry = lookup_symbol_all_scopes(table, name);
    if (entry != NULL)
    {
        return entry->initialized;
    }
    return 0;
}

void enter_scope(SymbolTable *table)
{
    table->current_scope++;

    printf("\n>>> Entering scope level %d <<<\n", table->current_scope);
}

void exit_scope(SymbolTable *table)
{

    printf("\n>>> Exiting scope level %d <<<\n", table->current_scope);
    print_scope_symbols(table, table->current_scope);

    SymbolTableEntry *current = table->head;

    while (current != NULL)
    {
        if (current->scope_level == table->current_scope)
        {
            if (!current->used && current->symbol_type == SYM_VARIABLE)
            {
                printf("Warning: Variable '%s' declared but never used\n", current->name);
            }
        }
        current = current->next;
    }

    current = table->head;
    SymbolTableEntry *prev = NULL;

    while (current != NULL)
    {
        if (current->scope_level == table->current_scope)
        {
            SymbolTableEntry *to_delete = current;

            if (prev == NULL)
            {
                table->head = current->next;
                current = table->head;
            }
            else
            {
                prev->next = current->next;
                current = prev->next;
            }

            free(to_delete->name);
            free(to_delete);
        }
        else
        {
            prev = current;
            current = current->next;
        }
    }

    table->current_scope--;
}

void print_scope_symbols(SymbolTable *table, int scope_level)
{
    printf("\n===== Symbol Table (Scope Level %d) =====\n", scope_level);
    printf("%-20s %-12s %-8s %-12s %-8s %-6s %-6s %-6s %-10s\n",
           "Name", "Symbol Type", "Data Type", "Scope Level", "Constant", "Init", "Used", "Params", "Array");
    printf("-------------------------------------------------------------------------------------------\n");

    SymbolTableEntry *current = table->head;
    int found = 0;

    while (current != NULL)
    {
        if (current->scope_level == scope_level)
        {
            found = 1;
            const char *sym_type_str;
            const char *data_type_str;

            switch (current->symbol_type)
            {
            case SYM_VARIABLE:
                sym_type_str = "Variable";
                break;
            case SYM_FUNCTION:
                sym_type_str = "Function";
                break;
            case SYM_PARAMETER:
                sym_type_str = "Parameter";
                break;
            default:
                sym_type_str = "Unknown";
            }

            switch (current->data_type)
            {
            case TYPE_INT:
                data_type_str = "int";
                break;
            case TYPE_FLOAT:
                data_type_str = "float";
                break;
            case TYPE_CHAR:
                data_type_str = "char";
                break;
            case TYPE_VOID:
                data_type_str = "void";
                break;
            case TYPE_BOOL:
                data_type_str = "bool";
                break;
            case TYPE_STRING:
                data_type_str = "string";
                break;
            default:
                data_type_str = "unknown";
            }

            printf("%-20s %-12s %-8s %-12d %-8s %-6s %-6s ",
                   current->name, sym_type_str, data_type_str, current->scope_level,
                   current->is_constant ? "Yes" : "No",
                   current->initialized ? "Yes" : "No",
                   current->used ? "Yes" : "No");

            if (current->symbol_type == SYM_FUNCTION)
            {
                printf("%-6d ", current->param_count);
            }
            else
            {
                printf("-      ");
            }

            if (current->is_array)
            {
                printf("[%d]\n", current->array_size);
            }
            else
            {
                printf("-\n");
            }
        }
        current = current->next;
    }

    if (!found)
    {
        printf("No symbols in scope level %d\n", scope_level);
    }

    printf("===== End of Scope Level %d =====\n\n", scope_level);
}

int variable_exists(SymbolTable *table, const char *name)
{
    return lookup_symbol_all_scopes(table, name) != NULL;
}

void store_param_default(SymbolTable *table, const char *function_name, int param_index, const char *default_value)
{
    SymbolTableEntry *current = table->head;

    // Add direct debug for tracing
    printf("DEBUG: Storing default value for %s parameter %d: %s\n",
           function_name, param_index, default_value);

    // First find the function's scope
    int function_scope = -1;
    while (current != NULL)
    {
        if (strcmp(current->name, function_name) == 0 && current->symbol_type == SYM_FUNCTION)
        {
            function_scope = current->scope_level;
            break;
        }
        current = current->next;
    }

    if (function_scope == -1)
    {
        printf("ERROR: Function %s not found\n", function_name);
        return;
    }

    // Look for the parameter at exactly param_index position
    current = table->head;
    int param_count = 0;

    while (current != NULL)
    {
        if (current->symbol_type == SYM_PARAMETER && current->scope_level == function_scope + 1)
        {
            if (param_count == param_index)
            {
                current->has_default_value = 1; // Set flag to true (critical)
                strncpy(current->default_value, default_value, 99);
                current->default_value[99] = '\0';
                printf("DEBUG: Successfully set default value for %s parameter %d\n",
                       function_name, param_index);
                return;
            }
            param_count++;
        }
        current = current->next;
    }

    printf("ERROR: Could not find parameter %d for function %s\n", param_index, function_name);
}

DataType get_param_type(SymbolTable *table, const char *function_name, int param_index)
{
    SymbolTableEntry *func_entry = NULL;
    SymbolTableEntry *current = table->head;
    int function_scope = -1;

    // First pass: find the function and its scope
    while (current != NULL)
    {
        if (strcmp(current->name, function_name) == 0 && current->symbol_type == SYM_FUNCTION)
        {
            func_entry = current;
            function_scope = current->scope_level;
            break;
        }
        current = current->next;
    }

    if (func_entry == NULL)
    {
        printf("Warning: Function '%s' not found in symbol table\n", function_name);
        return TYPE_INT; // Function not found
    }

    // Look for parameters at one scope level deeper than the function
    int parameter_scope = function_scope + 1;

    // Search for parameters in the function's scope
    current = table->head;
    int param_count = 0;

    while (current != NULL)
    {
        if (current->symbol_type == SYM_PARAMETER && current->scope_level == parameter_scope)
        {
            if (param_count == param_index)
            {
                printf("Debug: Found parameter %d of function '%s' with type %s\n",
                       param_index + 1, function_name, (current->data_type));
                return current->data_type;
            }
            param_count++;
        }
        current = current->next;
    }

    printf("Warning: Parameter %d of function '%s' not found, default to int\n",
           param_index + 1, function_name);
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