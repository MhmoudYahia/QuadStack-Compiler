@echo off
flex -o src/lex.yy.c src/lexer.l   
bison -d -o src/y.tab.c src/parser.y  
gcc -o compiler src/main.c src/lex.yy.c src/y.tab.c src/symbol_table.c src/quadruples.c

