#include <stdio.h>
#include "./symbol_table.h"
#include "quadruples.h"

extern int yyparse();
extern FILE *yyin;
extern int line_num;
extern SymbolTable *symbol_table;

int main(int argc, char **argv)
{
    if (argc > 1)
    {
        FILE *file = fopen(argv[1], "r");
        if (file)
        {
            yyin = file;
        }
        else
        {
            fprintf(stderr, "Could not open file %s\n", argv[1]);
            return 1;
        }
    }
    else
    {
        printf("Reading from standard input...\n");
    }

    // Initialize line number
    line_num = 1;

    // Parse input
    int result = yyparse();

    
    if (result == 0)
    {
        printf("Parsing completed successfully.\n");

        generate_quadruples_output("output.quad");
        printf("Quadruples written to output.quad\n");
    }
    else
    {
        printf("Parsing failed.\n");
    }

    return result;
}