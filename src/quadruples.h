#ifndef QUADRUPLES_H
#define QUADRUPLES_H

#include <stdio.h>
#include <stdlib.h>
#include <string.h>
#include "symbol_table.h"

// Define quadruple operation codes
typedef enum {
    OP_PUSH,      // Push value onto stack
    OP_POP,       // Pop value from stack
    OP_ADD,       // Addition
    OP_SUB,       // Subtraction
    OP_MUL,       // Multiplication
    OP_DIV,       // Division
    OP_MOD,       // Modulo
    OP_NEG,       // Unary negation
    OP_AND,       // Logical AND
    OP_OR,        // Logical OR
    OP_NOT,       // Logical NOT
    OP_EQ,        // Equal comparison
    OP_NE,        // Not equal comparison
    OP_LT,        // Less than comparison
    OP_GT,        // Greater than comparison
    OP_LE,        // Less than or equal comparison
    OP_GE,        // Greater than or equal comparison
    OP_JMP,       // Unconditional jump
    OP_JF,        // Jump if false
    OP_LABEL,     // Label definition
    OP_CALL,      // Function call
    OP_BITWISE_XOR, // Bitwise XOR operation
    OP_BITWISE_NOT, // Bitwise NOT operation
    OP_RET,       // Return from function
    OP_LOGICAL_AND, // Logical AND operation
    OP_LOGICAL_OR,  // Logical OR operation
    OP_BITWISE_AND, // Bitwise AND operation
    OP_BITWISE_OR,  // Bitwise OR operation
    OP_LSHIFT,      // Left shift
    OP_RSHIFT,      // Right shift
    OP_POW,        // Power operation
    OP_ASSIGN,     // Assignment operation
} OpCode;

// Store label counters
extern int label_counter;
extern int while_counter;
extern int if_counter;
extern int switch_counter;

// Function to generate a unique label
char* generate_label(const char* prefix);

// Function to emit a quadruple
void emit(OpCode op, const char* arg1, const char* arg2, const char* result);

// Function to create a temporary variable name
char* new_temp();

char* create_if_false_label();
char* create_if_end_label();
void emit_if_else_structure(const char* condition, const char* true_block, const char* false_block);

// Functions to emit specific types of quadruples
void emit_push(const char* value);
void emit_pop(const char* var);
void emit_label(const char* label);
void emit_jmp(const char* label);
void emit_jf(const char* label);

// Function to generate the final quadruples output
void generate_quadruples_output(const char* output_file);

#endif // QUADRUPLES_H