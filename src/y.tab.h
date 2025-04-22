/* A Bison parser, made by GNU Bison 3.8.2.  */

/* Bison interface for Yacc-like parsers in C

   Copyright (C) 1984, 1989-1990, 2000-2015, 2018-2021 Free Software Foundation,
   Inc.

   This program is free software: you can redistribute it and/or modify
   it under the terms of the GNU General Public License as published by
   the Free Software Foundation, either version 3 of the License, or
   (at your option) any later version.

   This program is distributed in the hope that it will be useful,
   but WITHOUT ANY WARRANTY; without even the implied warranty of
   MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.  See the
   GNU General Public License for more details.

   You should have received a copy of the GNU General Public License
   along with this program.  If not, see <https://www.gnu.org/licenses/>.  */

/* As a special exception, you may create a larger work that contains
   part or all of the Bison parser skeleton and distribute that work
   under terms of your choice, so long as that work isn't itself a
   parser generator using the skeleton or a modified version thereof
   as a parser skeleton.  Alternatively, if you modify or redistribute
   the parser skeleton itself, you may (at your option) remove this
   special exception, which will cause the skeleton and the resulting
   Bison output files to be licensed under the GNU General Public
   License without this special exception.

   This special exception was added by the Free Software Foundation in
   version 2.2 of Bison.  */

/* DO NOT RELY ON FEATURES THAT ARE NOT DOCUMENTED in the manual,
   especially those whose name start with YY_ or yy_.  They are
   private implementation details that can be changed or removed.  */

#ifndef YY_YY_SRC_Y_TAB_H_INCLUDED
# define YY_YY_SRC_Y_TAB_H_INCLUDED
/* Debug traces.  */
#ifndef YYDEBUG
# define YYDEBUG 0
#endif
#if YYDEBUG
extern int yydebug;
#endif

/* Token kinds.  */
#ifndef YYTOKENTYPE
# define YYTOKENTYPE
  enum yytokentype
  {
    YYEMPTY = -2,
    YYEOF = 0,                     /* "end of file"  */
    YYerror = 256,                 /* error  */
    YYUNDEF = 257,                 /* "invalid token"  */
    IF = 258,                      /* IF  */
    ELSE = 259,                    /* ELSE  */
    WHILE = 260,                   /* WHILE  */
    REPEAT = 261,                  /* REPEAT  */
    UNTIL = 262,                   /* UNTIL  */
    FOR = 263,                     /* FOR  */
    BREAK = 264,                   /* BREAK  */
    INT = 265,                     /* INT  */
    FLOAT = 266,                   /* FLOAT  */
    CHAR = 267,                    /* CHAR  */
    VOID = 268,                    /* VOID  */
    RETURN = 269,                  /* RETURN  */
    PLUS = 270,                    /* PLUS  */
    MINUS = 271,                   /* MINUS  */
    MULTIPLY = 272,                /* MULTIPLY  */
    DIVIDE = 273,                  /* DIVIDE  */
    ASSIGN = 274,                  /* ASSIGN  */
    LPAREN = 275,                  /* LPAREN  */
    RPAREN = 276,                  /* RPAREN  */
    LBRACE = 277,                  /* LBRACE  */
    RBRACE = 278,                  /* RBRACE  */
    SEMICOLON = 279,               /* SEMICOLON  */
    BOOL = 280,                    /* BOOL  */
    STRING = 281,                  /* STRING  */
    BOOL_LITERAL = 282,            /* BOOL_LITERAL  */
    COMMA = 283,                   /* COMMA  */
    ID = 284,                      /* ID  */
    NUMBER = 285,                  /* NUMBER  */
    SWITCH = 286,                  /* SWITCH  */
    CASE = 287,                    /* CASE  */
    DEFAULT = 288,                 /* DEFAULT  */
    EQ = 289,                      /* EQ  */
    LT = 290,                      /* LT  */
    GT = 291,                      /* GT  */
    LE = 292,                      /* LE  */
    GE = 293,                      /* GE  */
    NE = 294,                      /* NE  */
    CONST = 295,                   /* CONST  */
    AND = 296,                     /* AND  */
    OR = 297,                      /* OR  */
    NOT = 298,                     /* NOT  */
    COLON = 299,                   /* COLON  */
    LBRACKET = 300,                /* LBRACKET  */
    RBRACKET = 301,                /* RBRACKET  */
    ARROW = 302,                   /* ARROW  */
    INC = 303,                     /* INC  */
    DEC = 304,                     /* DEC  */
    TERNARY = 305,                 /* TERNARY  */
    FLOAT_LITERAL = 306,           /* FLOAT_LITERAL  */
    CHAR_LITERAL = 307,            /* CHAR_LITERAL  */
    STRING_LITERAL = 308,          /* STRING_LITERAL  */
    MODULO = 309,                  /* MODULO  */
    POWER = 310,                   /* POWER  */
    LSHIFT = 311,                  /* LSHIFT  */
    RSHIFT = 312,                  /* RSHIFT  */
    BITWISE_OR = 313,              /* BITWISE_OR  */
    BITWISE_AND = 314,             /* BITWISE_AND  */
    CONTINUE = 315                 /* CONTINUE  */
  };
  typedef enum yytokentype yytoken_kind_t;
#endif

/* Value type.  */
#if ! defined YYSTYPE && ! defined YYSTYPE_IS_DECLARED
union YYSTYPE
{
#line 42 "src/parser.y"

    int ival;
    float fval;
    char cval;
    char *sval;
    struct symbol_table_entry *symtab_item;
    DataType dtype;

#line 133 "src/y.tab.h"

};
typedef union YYSTYPE YYSTYPE;
# define YYSTYPE_IS_TRIVIAL 1
# define YYSTYPE_IS_DECLARED 1
#endif


extern YYSTYPE yylval;


int yyparse (void);


#endif /* !YY_YY_SRC_Y_TAB_H_INCLUDED  */
