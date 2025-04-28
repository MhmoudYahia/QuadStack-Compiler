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
    OR = 258,                      /* OR  */
    AND = 259,                     /* AND  */
    NOT = 260,                     /* NOT  */
    IF = 261,                      /* IF  */
    ELSE = 262,                    /* ELSE  */
    WHILE = 263,                   /* WHILE  */
    REPEAT = 264,                  /* REPEAT  */
    UNTIL = 265,                   /* UNTIL  */
    FOR = 266,                     /* FOR  */
    BREAK = 267,                   /* BREAK  */
    INT = 268,                     /* INT  */
    FLOAT = 269,                   /* FLOAT  */
    CHAR = 270,                    /* CHAR  */
    VOID = 271,                    /* VOID  */
    RETURN = 272,                  /* RETURN  */
    PLUS = 273,                    /* PLUS  */
    MINUS = 274,                   /* MINUS  */
    MULTIPLY = 275,                /* MULTIPLY  */
    DIVIDE = 276,                  /* DIVIDE  */
    ASSIGN = 277,                  /* ASSIGN  */
    LPAREN = 278,                  /* LPAREN  */
    RPAREN = 279,                  /* RPAREN  */
    LBRACE = 280,                  /* LBRACE  */
    RBRACE = 281,                  /* RBRACE  */
    SEMICOLON = 282,               /* SEMICOLON  */
    BOOL = 283,                    /* BOOL  */
    STRING = 284,                  /* STRING  */
    BOOL_LITERAL = 285,            /* BOOL_LITERAL  */
    COMMA = 286,                   /* COMMA  */
    ID = 287,                      /* ID  */
    NUMBER = 288,                  /* NUMBER  */
    SWITCH = 289,                  /* SWITCH  */
    CASE = 290,                    /* CASE  */
    DEFAULT = 291,                 /* DEFAULT  */
    EQ = 292,                      /* EQ  */
    LT = 293,                      /* LT  */
    GT = 294,                      /* GT  */
    LE = 295,                      /* LE  */
    GE = 296,                      /* GE  */
    NE = 297,                      /* NE  */
    CONST = 298,                   /* CONST  */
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
    CONTINUE = 315,                /* CONTINUE  */
    BITWISE_NOT = 316,             /* BITWISE_NOT  */
    PLUS_ASSIGN = 317,             /* PLUS_ASSIGN  */
    MINUS_ASSIGN = 318,            /* MINUS_ASSIGN  */
    MUL_ASSIGN = 319,              /* MUL_ASSIGN  */
    DIV_ASSIGN = 320,              /* DIV_ASSIGN  */
    MOD_ASSIGN = 321,              /* MOD_ASSIGN  */
    AND_ASSIGN = 322,              /* AND_ASSIGN  */
    OR_ASSIGN = 323,               /* OR_ASSIGN  */
    XOR_ASSIGN = 324,              /* XOR_ASSIGN  */
    LSHIFT_ASSIGN = 325,           /* LSHIFT_ASSIGN  */
    RSHIFT_ASSIGN = 326            /* RSHIFT_ASSIGN  */
  };
  typedef enum yytokentype yytoken_kind_t;
#endif

/* Value type.  */
#if ! defined YYSTYPE && ! defined YYSTYPE_IS_DECLARED
union YYSTYPE
{
#line 49 "src/parser.y"

    int ival;
    float fval;
    char cval;
    char *sval;
    struct symbol_table_entry *symtab_item;
    DataType dtype;

#line 144 "src/y.tab.h"

};
typedef union YYSTYPE YYSTYPE;
# define YYSTYPE_IS_TRIVIAL 1
# define YYSTYPE_IS_DECLARED 1
#endif


extern YYSTYPE yylval;


int yyparse (void);


#endif /* !YY_YY_SRC_Y_TAB_H_INCLUDED  */
