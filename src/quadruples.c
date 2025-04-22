#include "quadruples.h"

// Structure to represent a quadruple
typedef struct Quadruple {
    OpCode op;
    char arg1[100];
    char arg2[100];
    char result[100];
    struct Quadruple* next;
} Quadruple;

// Head of the quadruple list
static Quadruple* quad_list = NULL;

// Counters for generating unique labels and temporary variables
int label_counter = 0;
int temp_counter = 0;
int while_counter = 0;
int if_counter = 0;
int switch_counter = 0;

// Generate a unique label
char* generate_label(const char* prefix) {
    char* label = (char*)malloc(50);
    if (label == NULL) {
        fprintf(stderr, "Error: Memory allocation failed for label\n");
        exit(1);
    }
    sprintf(label, "%s_%d", prefix, label_counter++);
    return label;
}

// Generate a new temporary variable name
char* new_temp() {
    char* temp = (char*)malloc(20);
    if (temp == NULL) {
        fprintf(stderr, "Error: Memory allocation failed for temporary variable\n");
        exit(1);
    }
    sprintf(temp, "temp%d", temp_counter++);
    return temp;
}

// Emit a quadruple and add it to the list
void emit(OpCode op, const char* arg1, const char* arg2, const char* result) {
    Quadruple* quad = (Quadruple*)malloc(sizeof(Quadruple));
    if (quad == NULL) {
        fprintf(stderr, "Error: Memory allocation failed for quadruple\n");
        exit(1);
    }
    
    quad->op = op;
    
    if (arg1) strncpy(quad->arg1, arg1, 99);
    else quad->arg1[0] = '\0';
    
    if (arg2) strncpy(quad->arg2, arg2, 99);
    else quad->arg2[0] = '\0';
    
    if (result) strncpy(quad->result, result, 99);
    else quad->result[0] = '\0';
    
    quad->next = NULL;
    
    // Add to the end of the list
    if (quad_list == NULL) {
        quad_list = quad;
    } else {
        Quadruple* current = quad_list;
        while (current->next != NULL) {
            current = current->next;
        }
        current->next = quad;
    }
}

// Convenience functions for common operations
void emit_push(const char* value) {
    emit(OP_PUSH, value, NULL, NULL);
}

void emit_pop(const char* var) {
    emit(OP_POP, var, NULL, NULL);
}

void emit_label(const char* label) {
    emit(OP_LABEL, label, NULL, NULL);
}

void emit_jmp(const char* label) {
    emit(OP_JMP, label, NULL, NULL);
}

void emit_jf(const char* label) {
    emit(OP_JF, label, NULL, NULL);
}

// Generate the final quadruples output
void generate_quadruples_output(const char* output_file) {
    FILE* file = fopen(output_file, "w");
    if (!file) {
        fprintf(stderr, "Error: Could not open output file %s\n", output_file);
        return;
    }
    
    Quadruple* current = quad_list;
    
    while (current != NULL) {
        switch (current->op) {
            case OP_PUSH:
                fprintf(file, "\tPUSH %s\n", current->arg1);
                break;
            case OP_POP:
                fprintf(file, "\tPOP %s\n", current->arg1);
                break;
            case OP_ADD:
                fprintf(file, "\tADD\n");
                break;
            case OP_SUB:
                fprintf(file, "\tSUB\n");
                break;
            case OP_MUL:
                fprintf(file, "\tMUL\n");
                break;
            case OP_DIV:
                fprintf(file, "\tDIV\n");
                break;
            case OP_MOD:
                fprintf(file, "\tMOD\n");
                break;
            case OP_NEG:
                fprintf(file, "\tNEG\n");
                break;
            case OP_EQ:
                fprintf(file, "\tEQ\n");
                break;
            case OP_NE:
                fprintf(file, "\tNE\n");
                break;
            case OP_LT:
                fprintf(file, "\tLT\n");
                break;
            case OP_GT:
                fprintf(file, "\tGT\n");
                break;
            case OP_LE:
                fprintf(file, "\tLE\n");
                break;
            case OP_GE:
                fprintf(file, "\tGE\n");
                break;
            case OP_LOGICAL_AND:
                fprintf(file, "\tLOGICAL_AND\n");
                break;
            case OP_LOGICAL_OR:
                fprintf(file, "\tLOGICAL_OR\n");
                break;
            case OP_BITWISE_AND:
                fprintf(file, "\tBITWISE_AND\n");
                break;
            case OP_BITWISE_OR:
                fprintf(file, "\tBITWISE_OR\n");
                break;
            case OP_LSHIFT:
                fprintf(file, "\tLSHIFT\n");
                break;
            case OP_RSHIFT:
                fprintf(file, "\tRSHIFT\n");
                break;
            case OP_JMP:
                fprintf(file, "\tJMP %s\n", current->arg1);
                break;
            case OP_JF:
                fprintf(file, "\tJF %s\n", current->arg1);
                break;
            case OP_LABEL:
                fprintf(file, "%s:\n", current->arg1);
                break;
            case OP_NOT:
                fprintf(file, "\tNOT\n");
                break;
            default:
                fprintf(file, "\t# Unknown operation\n");
                break;
        }
        
        current = current->next;
    }
    
    fclose(file);
    
    // Free the quadruple list
    current = quad_list;
    while (current != NULL) {
        Quadruple* next = current->next;
        free(current);
        current = next;
    }
    quad_list = NULL;
}