/* A Bison parser, made by GNU Bison 3.8.2.  */

/* Bison implementation for Yacc-like parsers in C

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

/* C LALR(1) parser skeleton written by Richard Stallman, by
   simplifying the original so-called "semantic" parser.  */

/* DO NOT RELY ON FEATURES THAT ARE NOT DOCUMENTED in the manual,
   especially those whose name start with YY_ or yy_.  They are
   private implementation details that can be changed or removed.  */

/* All symbols defined below should begin with yy or YY, to avoid
   infringing on user name space.  This should be done even for local
   variables, as they might otherwise be expanded by user macros.
   There are some unavoidable exceptions within include files to
   define necessary library symbols; they are noted "INFRINGES ON
   USER NAME SPACE" below.  */

/* Identify Bison output, and Bison version.  */
#define YYBISON 30802

/* Bison version string.  */
#define YYBISON_VERSION "3.8.2"

/* Skeleton name.  */
#define YYSKELETON_NAME "yacc.c"

/* Pure parsers.  */
#define YYPURE 0

/* Push parsers.  */
#define YYPUSH 0

/* Pull parsers.  */
#define YYPULL 1




/* First part of user prologue.  */
#line 1 "src/parser.y"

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

#line 111 "src/y.tab.c"

# ifndef YY_CAST
#  ifdef __cplusplus
#   define YY_CAST(Type, Val) static_cast<Type> (Val)
#   define YY_REINTERPRET_CAST(Type, Val) reinterpret_cast<Type> (Val)
#  else
#   define YY_CAST(Type, Val) ((Type) (Val))
#   define YY_REINTERPRET_CAST(Type, Val) ((Type) (Val))
#  endif
# endif
# ifndef YY_NULLPTR
#  if defined __cplusplus
#   if 201103L <= __cplusplus
#    define YY_NULLPTR nullptr
#   else
#    define YY_NULLPTR 0
#   endif
#  else
#   define YY_NULLPTR ((void*)0)
#  endif
# endif

#include "y.tab.h"
/* Symbol kind.  */
enum yysymbol_kind_t
{
  YYSYMBOL_YYEMPTY = -2,
  YYSYMBOL_YYEOF = 0,                      /* "end of file"  */
  YYSYMBOL_YYerror = 1,                    /* error  */
  YYSYMBOL_YYUNDEF = 2,                    /* "invalid token"  */
  YYSYMBOL_OR = 3,                         /* OR  */
  YYSYMBOL_AND = 4,                        /* AND  */
  YYSYMBOL_NOT = 5,                        /* NOT  */
  YYSYMBOL_IF = 6,                         /* IF  */
  YYSYMBOL_ELSE = 7,                       /* ELSE  */
  YYSYMBOL_WHILE = 8,                      /* WHILE  */
  YYSYMBOL_REPEAT = 9,                     /* REPEAT  */
  YYSYMBOL_UNTIL = 10,                     /* UNTIL  */
  YYSYMBOL_FOR = 11,                       /* FOR  */
  YYSYMBOL_BREAK = 12,                     /* BREAK  */
  YYSYMBOL_INT = 13,                       /* INT  */
  YYSYMBOL_FLOAT = 14,                     /* FLOAT  */
  YYSYMBOL_CHAR = 15,                      /* CHAR  */
  YYSYMBOL_VOID = 16,                      /* VOID  */
  YYSYMBOL_RETURN = 17,                    /* RETURN  */
  YYSYMBOL_PLUS = 18,                      /* PLUS  */
  YYSYMBOL_MINUS = 19,                     /* MINUS  */
  YYSYMBOL_MULTIPLY = 20,                  /* MULTIPLY  */
  YYSYMBOL_DIVIDE = 21,                    /* DIVIDE  */
  YYSYMBOL_ASSIGN = 22,                    /* ASSIGN  */
  YYSYMBOL_LPAREN = 23,                    /* LPAREN  */
  YYSYMBOL_RPAREN = 24,                    /* RPAREN  */
  YYSYMBOL_LBRACE = 25,                    /* LBRACE  */
  YYSYMBOL_RBRACE = 26,                    /* RBRACE  */
  YYSYMBOL_SEMICOLON = 27,                 /* SEMICOLON  */
  YYSYMBOL_BOOL = 28,                      /* BOOL  */
  YYSYMBOL_STRING = 29,                    /* STRING  */
  YYSYMBOL_BOOL_LITERAL = 30,              /* BOOL_LITERAL  */
  YYSYMBOL_COMMA = 31,                     /* COMMA  */
  YYSYMBOL_ID = 32,                        /* ID  */
  YYSYMBOL_NUMBER = 33,                    /* NUMBER  */
  YYSYMBOL_SWITCH = 34,                    /* SWITCH  */
  YYSYMBOL_CASE = 35,                      /* CASE  */
  YYSYMBOL_DEFAULT = 36,                   /* DEFAULT  */
  YYSYMBOL_EQ = 37,                        /* EQ  */
  YYSYMBOL_LT = 38,                        /* LT  */
  YYSYMBOL_GT = 39,                        /* GT  */
  YYSYMBOL_LE = 40,                        /* LE  */
  YYSYMBOL_GE = 41,                        /* GE  */
  YYSYMBOL_NE = 42,                        /* NE  */
  YYSYMBOL_CONST = 43,                     /* CONST  */
  YYSYMBOL_COLON = 44,                     /* COLON  */
  YYSYMBOL_LBRACKET = 45,                  /* LBRACKET  */
  YYSYMBOL_RBRACKET = 46,                  /* RBRACKET  */
  YYSYMBOL_ARROW = 47,                     /* ARROW  */
  YYSYMBOL_INC = 48,                       /* INC  */
  YYSYMBOL_DEC = 49,                       /* DEC  */
  YYSYMBOL_TERNARY = 50,                   /* TERNARY  */
  YYSYMBOL_FLOAT_LITERAL = 51,             /* FLOAT_LITERAL  */
  YYSYMBOL_CHAR_LITERAL = 52,              /* CHAR_LITERAL  */
  YYSYMBOL_STRING_LITERAL = 53,            /* STRING_LITERAL  */
  YYSYMBOL_MODULO = 54,                    /* MODULO  */
  YYSYMBOL_POWER = 55,                     /* POWER  */
  YYSYMBOL_LSHIFT = 56,                    /* LSHIFT  */
  YYSYMBOL_RSHIFT = 57,                    /* RSHIFT  */
  YYSYMBOL_BITWISE_OR = 58,                /* BITWISE_OR  */
  YYSYMBOL_BITWISE_AND = 59,               /* BITWISE_AND  */
  YYSYMBOL_CONTINUE = 60,                  /* CONTINUE  */
  YYSYMBOL_BITWISE_NOT = 61,               /* BITWISE_NOT  */
  YYSYMBOL_PLUS_ASSIGN = 62,               /* PLUS_ASSIGN  */
  YYSYMBOL_MINUS_ASSIGN = 63,              /* MINUS_ASSIGN  */
  YYSYMBOL_MUL_ASSIGN = 64,                /* MUL_ASSIGN  */
  YYSYMBOL_DIV_ASSIGN = 65,                /* DIV_ASSIGN  */
  YYSYMBOL_MOD_ASSIGN = 66,                /* MOD_ASSIGN  */
  YYSYMBOL_AND_ASSIGN = 67,                /* AND_ASSIGN  */
  YYSYMBOL_OR_ASSIGN = 68,                 /* OR_ASSIGN  */
  YYSYMBOL_XOR_ASSIGN = 69,                /* XOR_ASSIGN  */
  YYSYMBOL_LSHIFT_ASSIGN = 70,             /* LSHIFT_ASSIGN  */
  YYSYMBOL_RSHIFT_ASSIGN = 71,             /* RSHIFT_ASSIGN  */
  YYSYMBOL_YYACCEPT = 72,                  /* $accept  */
  YYSYMBOL_program = 73,                   /* program  */
  YYSYMBOL_74_1 = 74,                      /* $@1  */
  YYSYMBOL_statements = 75,                /* statements  */
  YYSYMBOL_statement = 76,                 /* statement  */
  YYSYMBOL_increment_statement = 77,       /* increment_statement  */
  YYSYMBOL_continue_statement = 78,        /* continue_statement  */
  YYSYMBOL_break_statement = 79,           /* break_statement  */
  YYSYMBOL_block = 80,                     /* block  */
  YYSYMBOL_81_2 = 81,                      /* $@2  */
  YYSYMBOL_type = 82,                      /* type  */
  YYSYMBOL_declaration = 83,               /* declaration  */
  YYSYMBOL_84_3 = 84,                      /* $@3  */
  YYSYMBOL_declaration_list = 85,          /* declaration_list  */
  YYSYMBOL_function_declaration = 86,      /* function_declaration  */
  YYSYMBOL_87_4 = 87,                      /* $@4  */
  YYSYMBOL_88_5 = 88,                      /* $@5  */
  YYSYMBOL_89_6 = 89,                      /* $@6  */
  YYSYMBOL_parameter_list = 90,            /* parameter_list  */
  YYSYMBOL_parameters = 91,                /* parameters  */
  YYSYMBOL_parameter = 92,                 /* parameter  */
  YYSYMBOL_switch_statement = 93,          /* switch_statement  */
  YYSYMBOL_94_7 = 94,                      /* $@7  */
  YYSYMBOL_95_8 = 95,                      /* $@8  */
  YYSYMBOL_96_9 = 96,                      /* $@9  */
  YYSYMBOL_case_list = 97,                 /* case_list  */
  YYSYMBOL_case_item = 98,                 /* case_item  */
  YYSYMBOL_99_10 = 99,                     /* $@10  */
  YYSYMBOL_function_call = 100,            /* function_call  */
  YYSYMBOL_101_11 = 101,                   /* $@11  */
  YYSYMBOL_assignment = 102,               /* assignment  */
  YYSYMBOL_argument_list = 103,            /* argument_list  */
  YYSYMBOL_return_statement = 104,         /* return_statement  */
  YYSYMBOL_arguments = 105,                /* arguments  */
  YYSYMBOL_expression = 106,               /* expression  */
  YYSYMBOL_logic_expression = 107,         /* logic_expression  */
  YYSYMBOL_rel_expression = 108,           /* rel_expression  */
  YYSYMBOL_arith_expression = 109,         /* arith_expression  */
  YYSYMBOL_bitwise_expression = 110,       /* bitwise_expression  */
  YYSYMBOL_term = 111,                     /* term  */
  YYSYMBOL_factor = 112,                   /* factor  */
  YYSYMBOL_if_statement = 113,             /* if_statement  */
  YYSYMBOL_114_12 = 114,                   /* @12  */
  YYSYMBOL_115_13 = 115,                   /* $@13  */
  YYSYMBOL_116_14 = 116,                   /* @14  */
  YYSYMBOL_117_15 = 117,                   /* @15  */
  YYSYMBOL_simple_statement = 118,         /* simple_statement  */
  YYSYMBOL_optional_else = 119,            /* optional_else  */
  YYSYMBOL_120_16 = 120,                   /* $@16  */
  YYSYMBOL_loop_statement = 121,           /* loop_statement  */
  YYSYMBOL_122_17 = 122,                   /* $@17  */
  YYSYMBOL_123_18 = 123,                   /* $@18  */
  YYSYMBOL_124_19 = 124,                   /* $@19  */
  YYSYMBOL_125_20 = 125,                   /* $@20  */
  YYSYMBOL_126_21 = 126,                   /* $@21  */
  YYSYMBOL_127_22 = 127,                   /* $@22  */
  YYSYMBOL_128_23 = 128,                   /* $@23  */
  YYSYMBOL_129_24 = 129,                   /* $@24  */
  YYSYMBOL_130_25 = 130,                   /* $@25  */
  YYSYMBOL_for_declaration = 131,          /* for_declaration  */
  YYSYMBOL_for_init = 132,                 /* for_init  */
  YYSYMBOL_optional_assignment = 133,      /* optional_assignment  */
  YYSYMBOL_optional_expression = 134       /* optional_expression  */
};
typedef enum yysymbol_kind_t yysymbol_kind_t;




#ifdef short
# undef short
#endif

/* On compilers that do not define __PTRDIFF_MAX__ etc., make sure
   <limits.h> and (if available) <stdint.h> are included
   so that the code can choose integer types of a good width.  */

#ifndef __PTRDIFF_MAX__
# include <limits.h> /* INFRINGES ON USER NAME SPACE */
# if defined __STDC_VERSION__ && 199901 <= __STDC_VERSION__
#  include <stdint.h> /* INFRINGES ON USER NAME SPACE */
#  define YY_STDINT_H
# endif
#endif

/* Narrow types that promote to a signed type and that can represent a
   signed or unsigned integer of at least N bits.  In tables they can
   save space and decrease cache pressure.  Promoting to a signed type
   helps avoid bugs in integer arithmetic.  */

#ifdef __INT_LEAST8_MAX__
typedef __INT_LEAST8_TYPE__ yytype_int8;
#elif defined YY_STDINT_H
typedef int_least8_t yytype_int8;
#else
typedef signed char yytype_int8;
#endif

#ifdef __INT_LEAST16_MAX__
typedef __INT_LEAST16_TYPE__ yytype_int16;
#elif defined YY_STDINT_H
typedef int_least16_t yytype_int16;
#else
typedef short yytype_int16;
#endif

/* Work around bug in HP-UX 11.23, which defines these macros
   incorrectly for preprocessor constants.  This workaround can likely
   be removed in 2023, as HPE has promised support for HP-UX 11.23
   (aka HP-UX 11i v2) only through the end of 2022; see Table 2 of
   <https://h20195.www2.hpe.com/V2/getpdf.aspx/4AA4-7673ENW.pdf>.  */
#ifdef __hpux
# undef UINT_LEAST8_MAX
# undef UINT_LEAST16_MAX
# define UINT_LEAST8_MAX 255
# define UINT_LEAST16_MAX 65535
#endif

#if defined __UINT_LEAST8_MAX__ && __UINT_LEAST8_MAX__ <= __INT_MAX__
typedef __UINT_LEAST8_TYPE__ yytype_uint8;
#elif (!defined __UINT_LEAST8_MAX__ && defined YY_STDINT_H \
       && UINT_LEAST8_MAX <= INT_MAX)
typedef uint_least8_t yytype_uint8;
#elif !defined __UINT_LEAST8_MAX__ && UCHAR_MAX <= INT_MAX
typedef unsigned char yytype_uint8;
#else
typedef short yytype_uint8;
#endif

#if defined __UINT_LEAST16_MAX__ && __UINT_LEAST16_MAX__ <= __INT_MAX__
typedef __UINT_LEAST16_TYPE__ yytype_uint16;
#elif (!defined __UINT_LEAST16_MAX__ && defined YY_STDINT_H \
       && UINT_LEAST16_MAX <= INT_MAX)
typedef uint_least16_t yytype_uint16;
#elif !defined __UINT_LEAST16_MAX__ && USHRT_MAX <= INT_MAX
typedef unsigned short yytype_uint16;
#else
typedef int yytype_uint16;
#endif

#ifndef YYPTRDIFF_T
# if defined __PTRDIFF_TYPE__ && defined __PTRDIFF_MAX__
#  define YYPTRDIFF_T __PTRDIFF_TYPE__
#  define YYPTRDIFF_MAXIMUM __PTRDIFF_MAX__
# elif defined PTRDIFF_MAX
#  ifndef ptrdiff_t
#   include <stddef.h> /* INFRINGES ON USER NAME SPACE */
#  endif
#  define YYPTRDIFF_T ptrdiff_t
#  define YYPTRDIFF_MAXIMUM PTRDIFF_MAX
# else
#  define YYPTRDIFF_T long
#  define YYPTRDIFF_MAXIMUM LONG_MAX
# endif
#endif

#ifndef YYSIZE_T
# ifdef __SIZE_TYPE__
#  define YYSIZE_T __SIZE_TYPE__
# elif defined size_t
#  define YYSIZE_T size_t
# elif defined __STDC_VERSION__ && 199901 <= __STDC_VERSION__
#  include <stddef.h> /* INFRINGES ON USER NAME SPACE */
#  define YYSIZE_T size_t
# else
#  define YYSIZE_T unsigned
# endif
#endif

#define YYSIZE_MAXIMUM                                  \
  YY_CAST (YYPTRDIFF_T,                                 \
           (YYPTRDIFF_MAXIMUM < YY_CAST (YYSIZE_T, -1)  \
            ? YYPTRDIFF_MAXIMUM                         \
            : YY_CAST (YYSIZE_T, -1)))

#define YYSIZEOF(X) YY_CAST (YYPTRDIFF_T, sizeof (X))


/* Stored state numbers (used for stacks). */
typedef yytype_int16 yy_state_t;

/* State numbers in computations.  */
typedef int yy_state_fast_t;

#ifndef YY_
# if defined YYENABLE_NLS && YYENABLE_NLS
#  if ENABLE_NLS
#   include <libintl.h> /* INFRINGES ON USER NAME SPACE */
#   define YY_(Msgid) dgettext ("bison-runtime", Msgid)
#  endif
# endif
# ifndef YY_
#  define YY_(Msgid) Msgid
# endif
#endif


#ifndef YY_ATTRIBUTE_PURE
# if defined __GNUC__ && 2 < __GNUC__ + (96 <= __GNUC_MINOR__)
#  define YY_ATTRIBUTE_PURE __attribute__ ((__pure__))
# else
#  define YY_ATTRIBUTE_PURE
# endif
#endif

#ifndef YY_ATTRIBUTE_UNUSED
# if defined __GNUC__ && 2 < __GNUC__ + (7 <= __GNUC_MINOR__)
#  define YY_ATTRIBUTE_UNUSED __attribute__ ((__unused__))
# else
#  define YY_ATTRIBUTE_UNUSED
# endif
#endif

/* Suppress unused-variable warnings by "using" E.  */
#if ! defined lint || defined __GNUC__
# define YY_USE(E) ((void) (E))
#else
# define YY_USE(E) /* empty */
#endif

/* Suppress an incorrect diagnostic about yylval being uninitialized.  */
#if defined __GNUC__ && ! defined __ICC && 406 <= __GNUC__ * 100 + __GNUC_MINOR__
# if __GNUC__ * 100 + __GNUC_MINOR__ < 407
#  define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN                           \
    _Pragma ("GCC diagnostic push")                                     \
    _Pragma ("GCC diagnostic ignored \"-Wuninitialized\"")
# else
#  define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN                           \
    _Pragma ("GCC diagnostic push")                                     \
    _Pragma ("GCC diagnostic ignored \"-Wuninitialized\"")              \
    _Pragma ("GCC diagnostic ignored \"-Wmaybe-uninitialized\"")
# endif
# define YY_IGNORE_MAYBE_UNINITIALIZED_END      \
    _Pragma ("GCC diagnostic pop")
#else
# define YY_INITIAL_VALUE(Value) Value
#endif
#ifndef YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
# define YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
# define YY_IGNORE_MAYBE_UNINITIALIZED_END
#endif
#ifndef YY_INITIAL_VALUE
# define YY_INITIAL_VALUE(Value) /* Nothing. */
#endif

#if defined __cplusplus && defined __GNUC__ && ! defined __ICC && 6 <= __GNUC__
# define YY_IGNORE_USELESS_CAST_BEGIN                          \
    _Pragma ("GCC diagnostic push")                            \
    _Pragma ("GCC diagnostic ignored \"-Wuseless-cast\"")
# define YY_IGNORE_USELESS_CAST_END            \
    _Pragma ("GCC diagnostic pop")
#endif
#ifndef YY_IGNORE_USELESS_CAST_BEGIN
# define YY_IGNORE_USELESS_CAST_BEGIN
# define YY_IGNORE_USELESS_CAST_END
#endif


#define YY_ASSERT(E) ((void) (0 && (E)))

#if !defined yyoverflow

/* The parser invokes alloca or malloc; define the necessary symbols.  */

# ifdef YYSTACK_USE_ALLOCA
#  if YYSTACK_USE_ALLOCA
#   ifdef __GNUC__
#    define YYSTACK_ALLOC __builtin_alloca
#   elif defined __BUILTIN_VA_ARG_INCR
#    include <alloca.h> /* INFRINGES ON USER NAME SPACE */
#   elif defined _AIX
#    define YYSTACK_ALLOC __alloca
#   elif defined _MSC_VER
#    include <malloc.h> /* INFRINGES ON USER NAME SPACE */
#    define alloca _alloca
#   else
#    define YYSTACK_ALLOC alloca
#    if ! defined _ALLOCA_H && ! defined EXIT_SUCCESS
#     include <stdlib.h> /* INFRINGES ON USER NAME SPACE */
      /* Use EXIT_SUCCESS as a witness for stdlib.h.  */
#     ifndef EXIT_SUCCESS
#      define EXIT_SUCCESS 0
#     endif
#    endif
#   endif
#  endif
# endif

# ifdef YYSTACK_ALLOC
   /* Pacify GCC's 'empty if-body' warning.  */
#  define YYSTACK_FREE(Ptr) do { /* empty */; } while (0)
#  ifndef YYSTACK_ALLOC_MAXIMUM
    /* The OS might guarantee only one guard page at the bottom of the stack,
       and a page size can be as small as 4096 bytes.  So we cannot safely
       invoke alloca (N) if N exceeds 4096.  Use a slightly smaller number
       to allow for a few compiler-allocated temporary stack slots.  */
#   define YYSTACK_ALLOC_MAXIMUM 4032 /* reasonable circa 2006 */
#  endif
# else
#  define YYSTACK_ALLOC YYMALLOC
#  define YYSTACK_FREE YYFREE
#  ifndef YYSTACK_ALLOC_MAXIMUM
#   define YYSTACK_ALLOC_MAXIMUM YYSIZE_MAXIMUM
#  endif
#  if (defined __cplusplus && ! defined EXIT_SUCCESS \
       && ! ((defined YYMALLOC || defined malloc) \
             && (defined YYFREE || defined free)))
#   include <stdlib.h> /* INFRINGES ON USER NAME SPACE */
#   ifndef EXIT_SUCCESS
#    define EXIT_SUCCESS 0
#   endif
#  endif
#  ifndef YYMALLOC
#   define YYMALLOC malloc
#   if ! defined malloc && ! defined EXIT_SUCCESS
void *malloc (YYSIZE_T); /* INFRINGES ON USER NAME SPACE */
#   endif
#  endif
#  ifndef YYFREE
#   define YYFREE free
#   if ! defined free && ! defined EXIT_SUCCESS
void free (void *); /* INFRINGES ON USER NAME SPACE */
#   endif
#  endif
# endif
#endif /* !defined yyoverflow */

#if (! defined yyoverflow \
     && (! defined __cplusplus \
         || (defined YYSTYPE_IS_TRIVIAL && YYSTYPE_IS_TRIVIAL)))

/* A type that is properly aligned for any stack member.  */
union yyalloc
{
  yy_state_t yyss_alloc;
  YYSTYPE yyvs_alloc;
};

/* The size of the maximum gap between one aligned stack and the next.  */
# define YYSTACK_GAP_MAXIMUM (YYSIZEOF (union yyalloc) - 1)

/* The size of an array large to enough to hold all stacks, each with
   N elements.  */
# define YYSTACK_BYTES(N) \
     ((N) * (YYSIZEOF (yy_state_t) + YYSIZEOF (YYSTYPE)) \
      + YYSTACK_GAP_MAXIMUM)

# define YYCOPY_NEEDED 1

/* Relocate STACK from its old location to the new one.  The
   local variables YYSIZE and YYSTACKSIZE give the old and new number of
   elements in the stack, and YYPTR gives the new location of the
   stack.  Advance YYPTR to a properly aligned location for the next
   stack.  */
# define YYSTACK_RELOCATE(Stack_alloc, Stack)                           \
    do                                                                  \
      {                                                                 \
        YYPTRDIFF_T yynewbytes;                                         \
        YYCOPY (&yyptr->Stack_alloc, Stack, yysize);                    \
        Stack = &yyptr->Stack_alloc;                                    \
        yynewbytes = yystacksize * YYSIZEOF (*Stack) + YYSTACK_GAP_MAXIMUM; \
        yyptr += yynewbytes / YYSIZEOF (*yyptr);                        \
      }                                                                 \
    while (0)

#endif

#if defined YYCOPY_NEEDED && YYCOPY_NEEDED
/* Copy COUNT objects from SRC to DST.  The source and destination do
   not overlap.  */
# ifndef YYCOPY
#  if defined __GNUC__ && 1 < __GNUC__
#   define YYCOPY(Dst, Src, Count) \
      __builtin_memcpy (Dst, Src, YY_CAST (YYSIZE_T, (Count)) * sizeof (*(Src)))
#  else
#   define YYCOPY(Dst, Src, Count)              \
      do                                        \
        {                                       \
          YYPTRDIFF_T yyi;                      \
          for (yyi = 0; yyi < (Count); yyi++)   \
            (Dst)[yyi] = (Src)[yyi];            \
        }                                       \
      while (0)
#  endif
# endif
#endif /* !YYCOPY_NEEDED */

/* YYFINAL -- State number of the termination state.  */
#define YYFINAL  3
/* YYLAST -- Last index in YYTABLE.  */
#define YYLAST   588

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  72
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  63
/* YYNRULES -- Number of rules.  */
#define YYNRULES  160
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  281

/* YYMAXUTOK -- Last valid token kind.  */
#define YYMAXUTOK   326


/* YYTRANSLATE(TOKEN-NUM) -- Symbol number corresponding to TOKEN-NUM
   as returned by yylex, with out-of-bounds checking.  */
#define YYTRANSLATE(YYX)                                \
  (0 <= (YYX) && (YYX) <= YYMAXUTOK                     \
   ? YY_CAST (yysymbol_kind_t, yytranslate[YYX])        \
   : YYSYMBOL_YYUNDEF)

/* YYTRANSLATE[TOKEN-NUM] -- Symbol number corresponding to TOKEN-NUM
   as returned by yylex.  */
static const yytype_int8 yytranslate[] =
{
       0,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     2,     2,     2,     2,
       2,     2,     2,     2,     2,     2,     1,     2,     3,     4,
       5,     6,     7,     8,     9,    10,    11,    12,    13,    14,
      15,    16,    17,    18,    19,    20,    21,    22,    23,    24,
      25,    26,    27,    28,    29,    30,    31,    32,    33,    34,
      35,    36,    37,    38,    39,    40,    41,    42,    43,    44,
      45,    46,    47,    48,    49,    50,    51,    52,    53,    54,
      55,    56,    57,    58,    59,    60,    61,    62,    63,    64,
      65,    66,    67,    68,    69,    70,    71
};

#if YYDEBUG
/* YYRLINE[YYN] -- Source line where rule number YYN was defined.  */
static const yytype_int16 yyrline[] =
{
       0,    68,    68,    68,    79,    80,    81,    83,    84,    85,
      86,    87,    88,    89,    90,    91,    92,    93,    94,   100,
     112,   124,   136,   150,   159,   168,   167,   178,   179,   180,
     181,   182,   183,   184,   185,   186,   187,   188,   191,   193,
     192,   200,   204,   222,   226,   248,   262,   266,   247,   290,
     292,   296,   297,   300,   305,   329,   332,   338,   329,   356,
     357,   362,   362,   387,   395,   394,   449,   476,   501,   523,
     545,   567,   589,   611,   633,   655,   677,   699,   728,   729,
     733,   746,   771,   777,   787,   792,   793,   804,   815,   828,
     829,   834,   839,   844,   849,   854,   862,   863,   878,   894,
     895,   903,   911,   919,   928,   929,   942,   955,   969,   983,
     990,  1014,  1039,  1054,  1059,  1064,  1071,  1075,  1080,  1084,
    1091,  1092,  1096,  1105,  1107,  1095,  1122,  1121,  1136,  1137,
    1138,  1139,  1140,  1141,  1145,  1147,  1146,  1150,  1153,  1158,
    1159,  1164,  1153,  1180,  1187,  1179,  1203,  1208,  1214,  1202,
    1238,  1243,  1255,  1256,  1257,  1260,  1262,  1263,  1264,  1268,
    1269
};
#endif

/** Accessing symbol of state STATE.  */
#define YY_ACCESSING_SYMBOL(State) YY_CAST (yysymbol_kind_t, yystos[State])

#if YYDEBUG || 0
/* The user-facing name of the symbol whose (internal) number is
   YYSYMBOL.  No bounds checking.  */
static const char *yysymbol_name (yysymbol_kind_t yysymbol) YY_ATTRIBUTE_UNUSED;

/* YYTNAME[SYMBOL-NUM] -- String name of the symbol SYMBOL-NUM.
   First, the terminals, then, starting at YYNTOKENS, nonterminals.  */
static const char *const yytname[] =
{
  "\"end of file\"", "error", "\"invalid token\"", "OR", "AND", "NOT",
  "IF", "ELSE", "WHILE", "REPEAT", "UNTIL", "FOR", "BREAK", "INT", "FLOAT",
  "CHAR", "VOID", "RETURN", "PLUS", "MINUS", "MULTIPLY", "DIVIDE",
  "ASSIGN", "LPAREN", "RPAREN", "LBRACE", "RBRACE", "SEMICOLON", "BOOL",
  "STRING", "BOOL_LITERAL", "COMMA", "ID", "NUMBER", "SWITCH", "CASE",
  "DEFAULT", "EQ", "LT", "GT", "LE", "GE", "NE", "CONST", "COLON",
  "LBRACKET", "RBRACKET", "ARROW", "INC", "DEC", "TERNARY",
  "FLOAT_LITERAL", "CHAR_LITERAL", "STRING_LITERAL", "MODULO", "POWER",
  "LSHIFT", "RSHIFT", "BITWISE_OR", "BITWISE_AND", "CONTINUE",
  "BITWISE_NOT", "PLUS_ASSIGN", "MINUS_ASSIGN", "MUL_ASSIGN", "DIV_ASSIGN",
  "MOD_ASSIGN", "AND_ASSIGN", "OR_ASSIGN", "XOR_ASSIGN", "LSHIFT_ASSIGN",
  "RSHIFT_ASSIGN", "$accept", "program", "$@1", "statements", "statement",
  "increment_statement", "continue_statement", "break_statement", "block",
  "$@2", "type", "declaration", "$@3", "declaration_list",
  "function_declaration", "$@4", "$@5", "$@6", "parameter_list",
  "parameters", "parameter", "switch_statement", "$@7", "$@8", "$@9",
  "case_list", "case_item", "$@10", "function_call", "$@11", "assignment",
  "argument_list", "return_statement", "arguments", "expression",
  "logic_expression", "rel_expression", "arith_expression",
  "bitwise_expression", "term", "factor", "if_statement", "@12", "$@13",
  "@14", "@15", "simple_statement", "optional_else", "$@16",
  "loop_statement", "$@17", "$@18", "$@19", "$@20", "$@21", "$@22", "$@23",
  "$@24", "$@25", "for_declaration", "for_init", "optional_assignment",
  "optional_expression", YY_NULLPTR
};

static const char *
yysymbol_name (yysymbol_kind_t yysymbol)
{
  return yytname[yysymbol];
}
#endif

#define YYPACT_NINF (-96)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-123)

#define yytable_value_is_error(Yyn) \
  0

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
     -96,    11,   471,   -96,    33,   -96,   -96,    36,    35,   -96,
     -96,   -96,   -96,    44,   -96,   -96,   -96,   479,   -96,   112,
      46,    47,    58,   471,   -96,    59,   -96,   -96,   -96,    57,
     -96,   -96,   -96,    64,    67,    77,   -96,   -96,    44,    84,
      83,   -96,   -96,    -1,    -1,    44,   -96,    30,   -96,    79,
      82,   -96,   -96,   -96,    -1,   -96,   -96,    12,   224,     7,
      42,     3,   -96,   471,    44,   -96,    44,   -96,   -96,    44,
      44,    44,    44,    44,    44,    44,    44,    44,    44,   100,
     -96,   -96,   -96,   -96,   -96,   -96,   -96,   -96,   -96,   -96,
      23,   -14,   -96,   -96,   -96,   107,   -96,   -96,   213,   224,
     -96,   110,    44,   -96,   -96,   -96,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,   104,   -96,    44,    89,   -96,   -96,
     -96,   -96,   -96,   -96,   -96,   -96,   -96,   -96,    44,    44,
     -96,    95,   -96,   105,   114,    44,   471,   517,   111,   -96,
     -96,   115,   -96,    99,   224,   224,     7,     7,     7,     7,
       7,     7,    42,    42,     3,     3,     3,     3,   -96,   -96,
     -96,   -96,   -96,   122,   117,   -96,   128,   127,   -96,   278,
     113,   134,   133,    -5,   136,   176,   139,   -96,   -96,   -96,
      44,    44,   -96,   131,   141,   135,   -96,   -96,    44,   -96,
     145,   -96,   -96,   148,   149,   150,   -96,   -96,   169,    44,
      44,   -96,   -96,   161,   174,   -96,   278,   170,   -96,   471,
     -96,   -96,   -96,   -96,   173,   180,   -96,   -96,   172,   -96,
      44,   181,   -96,   -96,   271,   -96,    44,   -96,    29,   -96,
     471,   -96,   471,   183,   177,   182,   178,   -16,   -96,   471,
     207,   321,   191,   489,   -96,   196,   -96,   471,   -96,   -96,
     195,    48,   -96,   -96,   -96,   -96,   -96,   198,   186,   471,
     -96,   -96,   -96,   471,   471,   471,   371,   471,   421,   -96,
     -96
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_uint8 yydefact[] =
{
       2,     0,     4,     1,     0,   138,   143,     0,     0,    27,
      28,    29,    30,    80,    25,    31,    32,     0,    55,     0,
       0,     0,     0,     3,     5,     0,    16,    15,    18,     0,
       7,    12,    10,     0,     0,     0,     9,    11,     0,     0,
       0,   146,    24,     0,     0,     0,   117,   109,   113,     0,
       0,   114,   115,   116,     0,   120,    81,    84,    85,    89,
      96,    99,   104,     4,     0,    64,     0,    19,    20,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
      33,    34,    35,    36,    37,    21,    22,    23,     6,    17,
      41,     0,    13,     8,    14,     0,   139,   144,   152,    88,
     118,     0,     0,   110,   111,   119,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,    66,    78,     0,    67,    68,
      69,    70,    71,    72,    73,    74,    75,    76,     0,     0,
      45,     0,    38,     0,   126,     0,     4,     0,     0,   153,
     154,     0,   121,     0,    87,    86,    90,    93,    92,    95,
      94,    91,    97,    98,   102,   103,   100,   101,   105,   106,
     107,   108,    26,     0,    79,    82,     0,     0,    42,    49,
       0,    43,     0,     0,     0,     0,   150,   147,   112,    65,
       0,     0,    56,     0,     0,    50,    51,    39,     0,   123,
       0,   130,   129,     0,     0,     0,   127,   140,     0,     0,
     159,    83,    77,     0,    53,    46,     0,     0,    44,     4,
     132,   133,   128,   131,     0,     0,   151,   160,     0,    57,
       0,     0,    52,    40,     0,   141,     0,   148,     0,    54,
       4,   124,     4,     0,   155,     0,     0,     0,    59,    47,
     134,     0,     0,     0,   156,     0,    61,     4,    58,    60,
       0,     0,   125,   142,   145,   157,   158,     0,     0,    63,
      48,   135,   137,     4,     4,     4,     0,    62,     0,   149,
     136
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
     -96,   -96,   -96,   -62,   -18,    51,    54,    56,   -96,   -96,
     -92,   -96,   -96,   -96,   -96,   -96,   -96,   -96,   -96,   -96,
      19,   -96,   -96,   -96,   -96,   -96,    -4,   -96,    -2,   -96,
     -95,   -96,    61,   -96,   -36,   -96,   -35,   200,   -45,    52,
     -40,   -15,   -96,   -96,   -96,   -96,   -96,   -96,   -96,   -96,
     -96,   -96,   -96,   -96,   -96,   -96,   -96,   -96,   -96,   -96,
     -96,   -96,   -96
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_int16 yydefgoto[] =
{
       0,     1,     2,    23,    24,    25,    26,    27,    28,    63,
      29,    30,   217,    91,    31,   179,   231,   260,   194,   195,
     196,    32,    79,   213,   238,   247,   248,   268,    55,   126,
      34,   173,    35,   174,    56,    57,    58,    59,    60,    61,
      62,    36,   182,   219,   250,   183,   206,   262,   275,    37,
      39,   145,   224,   242,    40,   146,    98,   210,   244,   150,
     151,   255,   228
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_int16 yytable[] =
{
      33,   124,    95,   149,   100,    88,   148,     8,    99,   101,
     258,     3,    13,   142,   105,   106,   107,   143,    44,   245,
     246,    33,    45,   120,   121,   114,   115,    17,   125,    46,
     127,    47,    48,   128,   129,   130,   131,   132,   133,   134,
     135,   136,   137,    20,    21,   139,   140,    49,    50,    43,
      51,    52,    53,    65,     4,    22,    38,   122,   123,    41,
      54,    33,    42,    44,   245,   246,   153,    45,   141,   162,
     163,   154,   155,   271,    46,   102,    47,    48,    85,    86,
     168,   169,   170,   171,   185,    87,    89,   193,   204,    90,
     175,    92,    49,    50,    93,    51,    52,    53,   116,   117,
     118,   119,   177,   178,    94,    54,    88,    96,    97,   184,
       4,   103,     5,     6,   104,     7,     8,     9,    10,    11,
      12,    13,    33,   138,   193,    80,    81,    82,   180,    14,
     172,   144,    15,    16,   152,   176,    17,   181,    18,  -122,
      83,    84,   187,   186,    33,   188,   189,    19,   190,   254,
     191,   192,    20,    21,   211,   212,   198,   234,   199,   197,
     207,   209,   218,   214,    22,   215,   216,    88,   164,   165,
     166,   167,   220,   226,   227,   221,   222,   223,   249,   225,
     251,   203,     4,    33,     5,     6,   229,     7,     8,     9,
      10,    11,    12,    13,   239,   269,   230,   233,   235,   237,
     243,    14,   208,   236,    15,    16,   240,   252,    17,   253,
      18,   276,   277,   278,   261,   256,    88,    33,   264,    19,
     267,   270,   257,   273,    20,    21,     9,    10,    11,    12,
     274,    88,    33,    88,   200,   232,    22,   201,    33,   202,
      33,    15,    16,   259,   205,   147,   272,    33,     0,    33,
       0,    88,     0,     0,     0,    33,    19,     0,    88,    88,
      88,   108,   109,   110,   111,   112,   113,    33,     0,     0,
       0,    33,    33,    33,    33,    33,    33,     4,     0,     5,
       6,     0,     7,     8,     9,    10,    11,    12,    13,     0,
       0,     9,    10,    11,    12,     0,    14,   241,     0,    15,
      16,     0,     0,    17,     0,    18,    15,    16,   156,   157,
     158,   159,   160,   161,    19,     0,     0,     0,     0,    20,
      21,    19,     0,     0,     0,     0,     0,     4,     0,     5,
       6,    22,     7,     8,     9,    10,    11,    12,    13,     0,
       0,     0,     0,     0,     0,     0,    14,   263,     0,    15,
      16,     0,     0,    17,     0,    18,     0,     0,     0,     0,
       0,     0,     0,     0,    19,     0,     0,     0,     0,    20,
      21,     0,     0,     0,     0,     0,     0,     4,     0,     5,
       6,    22,     7,     8,     9,    10,    11,    12,    13,     0,
       0,     0,     0,     0,     0,     0,    14,   279,     0,    15,
      16,     0,     0,    17,     0,    18,     0,     0,     0,     0,
       0,     0,     0,     0,    19,     0,     0,     0,     0,    20,
      21,     0,     0,     0,     0,     0,     0,     4,     0,     5,
       6,    22,     7,     8,     9,    10,    11,    12,    13,     0,
       0,     0,     0,     0,     0,     0,    14,   280,     0,    15,
      16,     0,     0,    17,     0,    18,     0,     0,     0,     0,
       0,     0,     0,     0,    19,     0,     0,     0,     0,    20,
      21,     0,     0,     0,     0,     0,     0,     4,     0,     5,
       6,    22,     7,     8,     9,    10,    11,    12,    13,     0,
       0,     0,     0,     0,     0,     0,    14,     0,     0,    15,
      16,    64,    65,    17,     0,    18,     0,     0,     0,     0,
       0,    64,     0,     0,    19,     0,     0,     0,     0,    20,
      21,     0,     0,     0,    66,     0,     0,    67,    68,     0,
       0,    22,     0,     0,    66,     0,     0,   265,   266,    64,
       0,    69,    70,    71,    72,    73,    74,    75,    76,    77,
      78,    69,    70,    71,    72,    73,    74,    75,    76,    77,
      78,     0,    66,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,    69,
      70,    71,    72,    73,    74,    75,    76,    77,    78
};

static const yytype_int16 yycheck[] =
{
       2,    63,    38,    98,    44,    23,    98,    12,    43,    45,
      26,     0,    17,    27,    54,     3,     4,    31,    19,    35,
      36,    23,    23,    20,    21,    18,    19,    32,    64,    30,
      66,    32,    33,    69,    70,    71,    72,    73,    74,    75,
      76,    77,    78,    48,    49,    22,    23,    48,    49,     5,
      51,    52,    53,    23,     6,    60,    23,    54,    55,    23,
      61,    63,    27,    19,    35,    36,   102,    23,    45,   114,
     115,   106,   107,    25,    30,    45,    32,    33,    32,    32,
     120,   121,   122,   123,   146,    27,    27,   179,   183,    32,
     126,    27,    48,    49,    27,    51,    52,    53,    56,    57,
      58,    59,   138,   139,    27,    61,   124,    23,    25,   145,
       6,    32,     8,     9,    32,    11,    12,    13,    14,    15,
      16,    17,   124,    23,   216,    13,    14,    15,    33,    25,
      26,    24,    28,    29,    24,    46,    32,    32,    34,    25,
      28,    29,    27,    32,   146,    46,    24,    43,    31,   244,
      22,    24,    48,    49,   190,   191,    22,   219,    25,    46,
      24,    22,   198,    32,    60,    24,    31,   185,   116,   117,
     118,   119,    27,   209,   210,    27,    27,    27,   240,    10,
     242,   183,     6,   185,     8,     9,    25,    11,    12,    13,
      14,    15,    16,    17,   230,   257,    22,    27,    25,    27,
     236,    25,    26,    23,    28,    29,    25,    24,    32,    32,
      34,   273,   274,   275,     7,    33,   234,   219,    27,    43,
      24,    26,    44,    25,    48,    49,    13,    14,    15,    16,
      44,   249,   234,   251,   183,   216,    60,   183,   240,   183,
     242,    28,    29,   247,   183,    32,   261,   249,    -1,   251,
      -1,   269,    -1,    -1,    -1,   257,    43,    -1,   276,   277,
     278,    37,    38,    39,    40,    41,    42,   269,    -1,    -1,
      -1,   273,   274,   275,   276,   277,   278,     6,    -1,     8,
       9,    -1,    11,    12,    13,    14,    15,    16,    17,    -1,
      -1,    13,    14,    15,    16,    -1,    25,    26,    -1,    28,
      29,    -1,    -1,    32,    -1,    34,    28,    29,   108,   109,
     110,   111,   112,   113,    43,    -1,    -1,    -1,    -1,    48,
      49,    43,    -1,    -1,    -1,    -1,    -1,     6,    -1,     8,
       9,    60,    11,    12,    13,    14,    15,    16,    17,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    25,    26,    -1,    28,
      29,    -1,    -1,    32,    -1,    34,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    43,    -1,    -1,    -1,    -1,    48,
      49,    -1,    -1,    -1,    -1,    -1,    -1,     6,    -1,     8,
       9,    60,    11,    12,    13,    14,    15,    16,    17,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    25,    26,    -1,    28,
      29,    -1,    -1,    32,    -1,    34,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    43,    -1,    -1,    -1,    -1,    48,
      49,    -1,    -1,    -1,    -1,    -1,    -1,     6,    -1,     8,
       9,    60,    11,    12,    13,    14,    15,    16,    17,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    25,    26,    -1,    28,
      29,    -1,    -1,    32,    -1,    34,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    43,    -1,    -1,    -1,    -1,    48,
      49,    -1,    -1,    -1,    -1,    -1,    -1,     6,    -1,     8,
       9,    60,    11,    12,    13,    14,    15,    16,    17,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    25,    -1,    -1,    28,
      29,    22,    23,    32,    -1,    34,    -1,    -1,    -1,    -1,
      -1,    22,    -1,    -1,    43,    -1,    -1,    -1,    -1,    48,
      49,    -1,    -1,    -1,    45,    -1,    -1,    48,    49,    -1,
      -1,    60,    -1,    -1,    45,    -1,    -1,    48,    49,    22,
      -1,    62,    63,    64,    65,    66,    67,    68,    69,    70,
      71,    62,    63,    64,    65,    66,    67,    68,    69,    70,
      71,    -1,    45,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    62,
      63,    64,    65,    66,    67,    68,    69,    70,    71
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_uint8 yystos[] =
{
       0,    73,    74,     0,     6,     8,     9,    11,    12,    13,
      14,    15,    16,    17,    25,    28,    29,    32,    34,    43,
      48,    49,    60,    75,    76,    77,    78,    79,    80,    82,
      83,    86,    93,   100,   102,   104,   113,   121,    23,   122,
     126,    23,    27,     5,    19,    23,    30,    32,    33,    48,
      49,    51,    52,    53,    61,   100,   106,   107,   108,   109,
     110,   111,   112,    81,    22,    23,    45,    48,    49,    62,
      63,    64,    65,    66,    67,    68,    69,    70,    71,    94,
      13,    14,    15,    28,    29,    32,    32,    27,    76,    27,
      32,    85,    27,    27,    27,   106,    23,    25,   128,   108,
     112,   106,    45,    32,    32,   112,     3,     4,    37,    38,
      39,    40,    41,    42,    18,    19,    56,    57,    58,    59,
      20,    21,    54,    55,    75,   106,   101,   106,   106,   106,
     106,   106,   106,   106,   106,   106,   106,   106,    23,    22,
      23,    45,    27,    31,    24,   123,   127,    32,    82,   102,
     131,   132,    24,   106,   108,   108,   109,   109,   109,   109,
     109,   109,   110,   110,   111,   111,   111,   111,   112,   112,
     112,   112,    26,   103,   105,   106,    46,   106,   106,    87,
      33,    32,   114,   117,   106,    75,    32,    27,    46,    24,
      31,    22,    24,    82,    90,    91,    92,    46,    22,    25,
      77,    78,    79,   100,   102,   104,   118,    24,    26,    22,
     129,   106,   106,    95,    32,    24,    31,    84,   106,   115,
      27,    27,    27,    27,   124,    10,   106,   106,   134,    25,
      22,    88,    92,    27,    75,    25,    23,    27,    96,   106,
      25,    26,   125,   106,   130,    35,    36,    97,    98,    75,
     116,    75,    24,    32,   102,   133,    33,    44,    26,    98,
      89,     7,   119,    26,    27,    48,    49,    24,    99,    75,
      26,    25,   113,    25,    44,   120,    75,    75,    75,    26,
      26
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_uint8 yyr1[] =
{
       0,    72,    74,    73,    75,    75,    75,    76,    76,    76,
      76,    76,    76,    76,    76,    76,    76,    76,    76,    77,
      77,    77,    77,    78,    79,    81,    80,    82,    82,    82,
      82,    82,    82,    82,    82,    82,    82,    82,    83,    84,
      83,    85,    85,    85,    85,    87,    88,    89,    86,    90,
      90,    91,    91,    92,    92,    94,    95,    96,    93,    97,
      97,    99,    98,    98,   101,   100,   102,   102,   102,   102,
     102,   102,   102,   102,   102,   102,   102,   102,   103,   103,
     104,   104,   105,   105,   106,   107,   107,   107,   107,   108,
     108,   108,   108,   108,   108,   108,   109,   109,   109,   110,
     110,   110,   110,   110,   111,   111,   111,   111,   111,   112,
     112,   112,   112,   112,   112,   112,   112,   112,   112,   112,
     112,   112,   114,   115,   116,   113,   117,   113,   118,   118,
     118,   118,   118,   118,   119,   120,   119,   119,   122,   123,
     124,   125,   121,   126,   127,   121,   128,   129,   130,   121,
     131,   131,   132,   132,   132,   133,   133,   133,   133,   134,
     134
};

/* YYR2[RULE-NUM] -- Number of symbols on the right-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr2[] =
{
       0,     2,     0,     2,     0,     1,     2,     1,     2,     1,
       1,     1,     1,     2,     2,     1,     1,     2,     1,     2,
       2,     2,     2,     2,     2,     0,     4,     1,     1,     1,
       1,     1,     1,     2,     2,     2,     2,     2,     3,     0,
       7,     1,     3,     3,     5,     0,     0,     0,    11,     0,
       1,     1,     3,     2,     4,     0,     0,     0,    10,     1,
       2,     0,     5,     3,     0,     5,     3,     3,     3,     3,
       3,     3,     3,     3,     3,     3,     3,     6,     0,     1,
       1,     2,     1,     3,     1,     1,     3,     3,     2,     1,
       3,     3,     3,     3,     3,     3,     1,     3,     3,     1,
       3,     3,     3,     3,     1,     3,     3,     3,     3,     1,
       2,     2,     4,     1,     1,     1,     1,     1,     2,     2,
       1,     3,     0,     0,     0,    11,     0,     6,     2,     1,
       1,     2,     2,     2,     0,     0,     5,     2,     0,     0,
       0,     0,    11,     0,     0,    11,     0,     0,     0,    14,
       2,     4,     0,     1,     1,     0,     1,     2,     2,     0,
       1
};


enum { YYENOMEM = -2 };

#define yyerrok         (yyerrstatus = 0)
#define yyclearin       (yychar = YYEMPTY)

#define YYACCEPT        goto yyacceptlab
#define YYABORT         goto yyabortlab
#define YYERROR         goto yyerrorlab
#define YYNOMEM         goto yyexhaustedlab


#define YYRECOVERING()  (!!yyerrstatus)

#define YYBACKUP(Token, Value)                                    \
  do                                                              \
    if (yychar == YYEMPTY)                                        \
      {                                                           \
        yychar = (Token);                                         \
        yylval = (Value);                                         \
        YYPOPSTACK (yylen);                                       \
        yystate = *yyssp;                                         \
        goto yybackup;                                            \
      }                                                           \
    else                                                          \
      {                                                           \
        yyerror (YY_("syntax error: cannot back up")); \
        YYERROR;                                                  \
      }                                                           \
  while (0)

/* Backward compatibility with an undocumented macro.
   Use YYerror or YYUNDEF. */
#define YYERRCODE YYUNDEF


/* Enable debugging if requested.  */
#if YYDEBUG

# ifndef YYFPRINTF
#  include <stdio.h> /* INFRINGES ON USER NAME SPACE */
#  define YYFPRINTF fprintf
# endif

# define YYDPRINTF(Args)                        \
do {                                            \
  if (yydebug)                                  \
    YYFPRINTF Args;                             \
} while (0)




# define YY_SYMBOL_PRINT(Title, Kind, Value, Location)                    \
do {                                                                      \
  if (yydebug)                                                            \
    {                                                                     \
      YYFPRINTF (stderr, "%s ", Title);                                   \
      yy_symbol_print (stderr,                                            \
                  Kind, Value); \
      YYFPRINTF (stderr, "\n");                                           \
    }                                                                     \
} while (0)


/*-----------------------------------.
| Print this symbol's value on YYO.  |
`-----------------------------------*/

static void
yy_symbol_value_print (FILE *yyo,
                       yysymbol_kind_t yykind, YYSTYPE const * const yyvaluep)
{
  FILE *yyoutput = yyo;
  YY_USE (yyoutput);
  if (!yyvaluep)
    return;
  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  YY_USE (yykind);
  YY_IGNORE_MAYBE_UNINITIALIZED_END
}


/*---------------------------.
| Print this symbol on YYO.  |
`---------------------------*/

static void
yy_symbol_print (FILE *yyo,
                 yysymbol_kind_t yykind, YYSTYPE const * const yyvaluep)
{
  YYFPRINTF (yyo, "%s %s (",
             yykind < YYNTOKENS ? "token" : "nterm", yysymbol_name (yykind));

  yy_symbol_value_print (yyo, yykind, yyvaluep);
  YYFPRINTF (yyo, ")");
}

/*------------------------------------------------------------------.
| yy_stack_print -- Print the state stack from its BOTTOM up to its |
| TOP (included).                                                   |
`------------------------------------------------------------------*/

static void
yy_stack_print (yy_state_t *yybottom, yy_state_t *yytop)
{
  YYFPRINTF (stderr, "Stack now");
  for (; yybottom <= yytop; yybottom++)
    {
      int yybot = *yybottom;
      YYFPRINTF (stderr, " %d", yybot);
    }
  YYFPRINTF (stderr, "\n");
}

# define YY_STACK_PRINT(Bottom, Top)                            \
do {                                                            \
  if (yydebug)                                                  \
    yy_stack_print ((Bottom), (Top));                           \
} while (0)


/*------------------------------------------------.
| Report that the YYRULE is going to be reduced.  |
`------------------------------------------------*/

static void
yy_reduce_print (yy_state_t *yyssp, YYSTYPE *yyvsp,
                 int yyrule)
{
  int yylno = yyrline[yyrule];
  int yynrhs = yyr2[yyrule];
  int yyi;
  YYFPRINTF (stderr, "Reducing stack by rule %d (line %d):\n",
             yyrule - 1, yylno);
  /* The symbols being reduced.  */
  for (yyi = 0; yyi < yynrhs; yyi++)
    {
      YYFPRINTF (stderr, "   $%d = ", yyi + 1);
      yy_symbol_print (stderr,
                       YY_ACCESSING_SYMBOL (+yyssp[yyi + 1 - yynrhs]),
                       &yyvsp[(yyi + 1) - (yynrhs)]);
      YYFPRINTF (stderr, "\n");
    }
}

# define YY_REDUCE_PRINT(Rule)          \
do {                                    \
  if (yydebug)                          \
    yy_reduce_print (yyssp, yyvsp, Rule); \
} while (0)

/* Nonzero means print parse trace.  It is left uninitialized so that
   multiple parsers can coexist.  */
int yydebug;
#else /* !YYDEBUG */
# define YYDPRINTF(Args) ((void) 0)
# define YY_SYMBOL_PRINT(Title, Kind, Value, Location)
# define YY_STACK_PRINT(Bottom, Top)
# define YY_REDUCE_PRINT(Rule)
#endif /* !YYDEBUG */


/* YYINITDEPTH -- initial size of the parser's stacks.  */
#ifndef YYINITDEPTH
# define YYINITDEPTH 200
#endif

/* YYMAXDEPTH -- maximum size the stacks can grow to (effective only
   if the built-in stack extension method is used).

   Do not make this value too large; the results are undefined if
   YYSTACK_ALLOC_MAXIMUM < YYSTACK_BYTES (YYMAXDEPTH)
   evaluated with infinite-precision integer arithmetic.  */

#ifndef YYMAXDEPTH
# define YYMAXDEPTH 10000
#endif






/*-----------------------------------------------.
| Release the memory associated to this symbol.  |
`-----------------------------------------------*/

static void
yydestruct (const char *yymsg,
            yysymbol_kind_t yykind, YYSTYPE *yyvaluep)
{
  YY_USE (yyvaluep);
  if (!yymsg)
    yymsg = "Deleting";
  YY_SYMBOL_PRINT (yymsg, yykind, yyvaluep, yylocationp);

  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  YY_USE (yykind);
  YY_IGNORE_MAYBE_UNINITIALIZED_END
}


/* Lookahead token kind.  */
int yychar;

/* The semantic value of the lookahead symbol.  */
YYSTYPE yylval;
/* Number of syntax errors so far.  */
int yynerrs;




/*----------.
| yyparse.  |
`----------*/

int
yyparse (void)
{
    yy_state_fast_t yystate = 0;
    /* Number of tokens to shift before error messages enabled.  */
    int yyerrstatus = 0;

    /* Refer to the stacks through separate pointers, to allow yyoverflow
       to reallocate them elsewhere.  */

    /* Their size.  */
    YYPTRDIFF_T yystacksize = YYINITDEPTH;

    /* The state stack: array, bottom, top.  */
    yy_state_t yyssa[YYINITDEPTH];
    yy_state_t *yyss = yyssa;
    yy_state_t *yyssp = yyss;

    /* The semantic value stack: array, bottom, top.  */
    YYSTYPE yyvsa[YYINITDEPTH];
    YYSTYPE *yyvs = yyvsa;
    YYSTYPE *yyvsp = yyvs;

  int yyn;
  /* The return value of yyparse.  */
  int yyresult;
  /* Lookahead symbol kind.  */
  yysymbol_kind_t yytoken = YYSYMBOL_YYEMPTY;
  /* The variables used to return semantic value and location from the
     action routines.  */
  YYSTYPE yyval;



#define YYPOPSTACK(N)   (yyvsp -= (N), yyssp -= (N))

  /* The number of symbols on the RHS of the reduced rule.
     Keep to zero when no symbol should be popped.  */
  int yylen = 0;

  YYDPRINTF ((stderr, "Starting parse\n"));

  yychar = YYEMPTY; /* Cause a token to be read.  */

  goto yysetstate;


/*------------------------------------------------------------.
| yynewstate -- push a new state, which is found in yystate.  |
`------------------------------------------------------------*/
yynewstate:
  /* In all cases, when you get here, the value and location stacks
     have just been pushed.  So pushing a state here evens the stacks.  */
  yyssp++;


/*--------------------------------------------------------------------.
| yysetstate -- set current state (the top of the stack) to yystate.  |
`--------------------------------------------------------------------*/
yysetstate:
  YYDPRINTF ((stderr, "Entering state %d\n", yystate));
  YY_ASSERT (0 <= yystate && yystate < YYNSTATES);
  YY_IGNORE_USELESS_CAST_BEGIN
  *yyssp = YY_CAST (yy_state_t, yystate);
  YY_IGNORE_USELESS_CAST_END
  YY_STACK_PRINT (yyss, yyssp);

  if (yyss + yystacksize - 1 <= yyssp)
#if !defined yyoverflow && !defined YYSTACK_RELOCATE
    YYNOMEM;
#else
    {
      /* Get the current used size of the three stacks, in elements.  */
      YYPTRDIFF_T yysize = yyssp - yyss + 1;

# if defined yyoverflow
      {
        /* Give user a chance to reallocate the stack.  Use copies of
           these so that the &'s don't force the real ones into
           memory.  */
        yy_state_t *yyss1 = yyss;
        YYSTYPE *yyvs1 = yyvs;

        /* Each stack pointer address is followed by the size of the
           data in use in that stack, in bytes.  This used to be a
           conditional around just the two extra args, but that might
           be undefined if yyoverflow is a macro.  */
        yyoverflow (YY_("memory exhausted"),
                    &yyss1, yysize * YYSIZEOF (*yyssp),
                    &yyvs1, yysize * YYSIZEOF (*yyvsp),
                    &yystacksize);
        yyss = yyss1;
        yyvs = yyvs1;
      }
# else /* defined YYSTACK_RELOCATE */
      /* Extend the stack our own way.  */
      if (YYMAXDEPTH <= yystacksize)
        YYNOMEM;
      yystacksize *= 2;
      if (YYMAXDEPTH < yystacksize)
        yystacksize = YYMAXDEPTH;

      {
        yy_state_t *yyss1 = yyss;
        union yyalloc *yyptr =
          YY_CAST (union yyalloc *,
                   YYSTACK_ALLOC (YY_CAST (YYSIZE_T, YYSTACK_BYTES (yystacksize))));
        if (! yyptr)
          YYNOMEM;
        YYSTACK_RELOCATE (yyss_alloc, yyss);
        YYSTACK_RELOCATE (yyvs_alloc, yyvs);
#  undef YYSTACK_RELOCATE
        if (yyss1 != yyssa)
          YYSTACK_FREE (yyss1);
      }
# endif

      yyssp = yyss + yysize - 1;
      yyvsp = yyvs + yysize - 1;

      YY_IGNORE_USELESS_CAST_BEGIN
      YYDPRINTF ((stderr, "Stack size increased to %ld\n",
                  YY_CAST (long, yystacksize)));
      YY_IGNORE_USELESS_CAST_END

      if (yyss + yystacksize - 1 <= yyssp)
        YYABORT;
    }
#endif /* !defined yyoverflow && !defined YYSTACK_RELOCATE */


  if (yystate == YYFINAL)
    YYACCEPT;

  goto yybackup;


/*-----------.
| yybackup.  |
`-----------*/
yybackup:
  /* Do appropriate processing given the current state.  Read a
     lookahead token if we need one and don't already have one.  */

  /* First try to decide what to do without reference to lookahead token.  */
  yyn = yypact[yystate];
  if (yypact_value_is_default (yyn))
    goto yydefault;

  /* Not known => get a lookahead token if don't already have one.  */

  /* YYCHAR is either empty, or end-of-input, or a valid lookahead.  */
  if (yychar == YYEMPTY)
    {
      YYDPRINTF ((stderr, "Reading a token\n"));
      yychar = yylex ();
    }

  if (yychar <= YYEOF)
    {
      yychar = YYEOF;
      yytoken = YYSYMBOL_YYEOF;
      YYDPRINTF ((stderr, "Now at end of input.\n"));
    }
  else if (yychar == YYerror)
    {
      /* The scanner already issued an error message, process directly
         to error recovery.  But do not keep the error token as
         lookahead, it is too special and may lead us to an endless
         loop in error recovery. */
      yychar = YYUNDEF;
      yytoken = YYSYMBOL_YYerror;
      goto yyerrlab1;
    }
  else
    {
      yytoken = YYTRANSLATE (yychar);
      YY_SYMBOL_PRINT ("Next token is", yytoken, &yylval, &yylloc);
    }

  /* If the proper action on seeing token YYTOKEN is to reduce or to
     detect an error, take that action.  */
  yyn += yytoken;
  if (yyn < 0 || YYLAST < yyn || yycheck[yyn] != yytoken)
    goto yydefault;
  yyn = yytable[yyn];
  if (yyn <= 0)
    {
      if (yytable_value_is_error (yyn))
        goto yyerrlab;
      yyn = -yyn;
      goto yyreduce;
    }

  /* Count tokens shifted since error; after three, turn off error
     status.  */
  if (yyerrstatus)
    yyerrstatus--;

  /* Shift the lookahead token.  */
  YY_SYMBOL_PRINT ("Shifting", yytoken, &yylval, &yylloc);
  yystate = yyn;
  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  *++yyvsp = yylval;
  YY_IGNORE_MAYBE_UNINITIALIZED_END

  /* Discard the shifted token.  */
  yychar = YYEMPTY;
  goto yynewstate;


/*-----------------------------------------------------------.
| yydefault -- do the default action for the current state.  |
`-----------------------------------------------------------*/
yydefault:
  yyn = yydefact[yystate];
  if (yyn == 0)
    goto yyerrlab;
  goto yyreduce;


/*-----------------------------.
| yyreduce -- do a reduction.  |
`-----------------------------*/
yyreduce:
  /* yyn is the number of a rule to reduce with.  */
  yylen = yyr2[yyn];

  /* If YYLEN is nonzero, implement the default value of the action:
     '$$ = $1'.

     Otherwise, the following line sets YYVAL to garbage.
     This behavior is undocumented and Bison
     users should not rely upon it.  Assigning to YYVAL
     unconditionally makes the parser a bit smaller, and it avoids a
     GCC warning that YYVAL may be used uninitialized.  */
  yyval = yyvsp[1-yylen];


  YY_REDUCE_PRINT (yyn);
  switch (yyn)
    {
  case 2: /* $@1: %empty  */
#line 68 "src/parser.y"
    { 
        
        symbol_table = create_symbol_table();
    }
#line 1510 "src/y.tab.c"
    break;

  case 3: /* program: $@1 statements  */
#line 73 "src/parser.y"
    { 
   
        // print_symbol_table(symbol_table);
    }
#line 1519 "src/y.tab.c"
    break;

  case 19: /* increment_statement: ID INC  */
#line 101 "src/parser.y"
         {
             check_variable_use((yyvsp[-1].sval));
             mark_used(symbol_table, (yyvsp[-1].sval));
             SymbolTableEntry *entry = lookup_symbol_all_scopes(symbol_table, (yyvsp[-1].sval));
             if (entry->data_type != TYPE_INT && entry->data_type != TYPE_FLOAT) {
                 yyerror("Increment operator can only be applied to numeric types");
             }
             if (entry->is_constant) {
                 yyerror("Cannot increment a constant variable");
             }
         }
#line 1535 "src/y.tab.c"
    break;

  case 20: /* increment_statement: ID DEC  */
#line 113 "src/parser.y"
         {
             check_variable_use((yyvsp[-1].sval));
             mark_used(symbol_table, (yyvsp[-1].sval));
             SymbolTableEntry *entry = lookup_symbol_all_scopes(symbol_table, (yyvsp[-1].sval));
             if (entry->data_type != TYPE_INT && entry->data_type != TYPE_FLOAT) {
                 yyerror("Decrement operator can only be applied to numeric types");
             }
             if (entry->is_constant) {
                 yyerror("Cannot decrement a constant variable");
             }
         }
#line 1551 "src/y.tab.c"
    break;

  case 21: /* increment_statement: INC ID  */
#line 125 "src/parser.y"
         {
             check_variable_use((yyvsp[0].sval));
             mark_used(symbol_table, (yyvsp[0].sval));
             SymbolTableEntry *entry = lookup_symbol_all_scopes(symbol_table, (yyvsp[0].sval));
             if (entry->data_type != TYPE_INT && entry->data_type != TYPE_FLOAT) {
                 yyerror("Increment operator can only be applied to numeric types");
             }
             if (entry->is_constant) {
                 yyerror("Cannot increment a constant variable");
             }
         }
#line 1567 "src/y.tab.c"
    break;

  case 22: /* increment_statement: DEC ID  */
#line 137 "src/parser.y"
         {
             check_variable_use((yyvsp[0].sval));
             mark_used(symbol_table, (yyvsp[0].sval));
             SymbolTableEntry *entry = lookup_symbol_all_scopes(symbol_table, (yyvsp[0].sval));
             if (entry->data_type != TYPE_INT && entry->data_type != TYPE_FLOAT) {
                 yyerror("Decrement operator can only be applied to numeric types");
             }
             if (entry->is_constant) {
                 yyerror("Cannot decrement a constant variable");
             }
         }
#line 1583 "src/y.tab.c"
    break;

  case 23: /* continue_statement: CONTINUE SEMICOLON  */
#line 151 "src/parser.y"
        {
            if (!in_loop) {
                yyerror("Continue statement used outside of loop");
            }
        }
#line 1593 "src/y.tab.c"
    break;

  case 24: /* break_statement: BREAK SEMICOLON  */
#line 160 "src/parser.y"
        {
            if (!in_loop && !in_switch) {
                yyerror("Break statement used outside of loop or switch");
            }
        }
#line 1603 "src/y.tab.c"
    break;

  case 25: /* $@2: %empty  */
#line 168 "src/parser.y"
     { 
         enter_scope(symbol_table); 
     }
#line 1611 "src/y.tab.c"
    break;

  case 26: /* block: LBRACE $@2 statements RBRACE  */
#line 172 "src/parser.y"
     { 
         exit_scope(symbol_table); 
     }
#line 1619 "src/y.tab.c"
    break;

  case 27: /* type: INT  */
#line 178 "src/parser.y"
            { (yyval.dtype) = TYPE_INT; current_type = TYPE_INT; }
#line 1625 "src/y.tab.c"
    break;

  case 28: /* type: FLOAT  */
#line 179 "src/parser.y"
            { (yyval.dtype) = TYPE_FLOAT; current_type = TYPE_FLOAT; }
#line 1631 "src/y.tab.c"
    break;

  case 29: /* type: CHAR  */
#line 180 "src/parser.y"
            { (yyval.dtype) = TYPE_CHAR; current_type = TYPE_CHAR; }
#line 1637 "src/y.tab.c"
    break;

  case 30: /* type: VOID  */
#line 181 "src/parser.y"
            { (yyval.dtype) = TYPE_VOID; current_type = TYPE_VOID; }
#line 1643 "src/y.tab.c"
    break;

  case 31: /* type: BOOL  */
#line 182 "src/parser.y"
            { (yyval.dtype) = TYPE_BOOL; current_type = TYPE_BOOL; }
#line 1649 "src/y.tab.c"
    break;

  case 32: /* type: STRING  */
#line 183 "src/parser.y"
             { (yyval.dtype) = TYPE_STRING; current_type = TYPE_STRING; }
#line 1655 "src/y.tab.c"
    break;

  case 33: /* type: CONST INT  */
#line 184 "src/parser.y"
                  { (yyval.dtype) = TYPE_INT; current_type = TYPE_INT; is_constant = 1; }
#line 1661 "src/y.tab.c"
    break;

  case 34: /* type: CONST FLOAT  */
#line 185 "src/parser.y"
                  { (yyval.dtype) = TYPE_FLOAT; current_type = TYPE_FLOAT; is_constant = 1; }
#line 1667 "src/y.tab.c"
    break;

  case 35: /* type: CONST CHAR  */
#line 186 "src/parser.y"
                  { (yyval.dtype) = TYPE_CHAR; current_type = TYPE_CHAR; is_constant = 1; }
#line 1673 "src/y.tab.c"
    break;

  case 36: /* type: CONST BOOL  */
#line 187 "src/parser.y"
                   { (yyval.dtype) = TYPE_BOOL; current_type = TYPE_BOOL; is_constant = 1; }
#line 1679 "src/y.tab.c"
    break;

  case 37: /* type: CONST STRING  */
#line 188 "src/parser.y"
                   { (yyval.dtype) = TYPE_STRING; current_type = TYPE_STRING; is_constant = 1; }
#line 1685 "src/y.tab.c"
    break;

  case 39: /* $@3: %empty  */
#line 193 "src/parser.y"
           {
               add_array_declaration((yyvsp[-3].sval), (yyvsp[-4].dtype), (yyvsp[-1].ival));
           }
#line 1693 "src/y.tab.c"
    break;

  case 41: /* declaration_list: ID  */
#line 201 "src/parser.y"
           {
               add_variable_declaration((yyvsp[0].sval), current_type);
           }
#line 1701 "src/y.tab.c"
    break;

  case 42: /* declaration_list: ID ASSIGN expression  */
#line 205 "src/parser.y"
           {
               add_variable_declaration((yyvsp[-2].sval), current_type);
               mark_initialized(symbol_table, (yyvsp[-2].sval));
               emit_pop((yyvsp[-2].sval));
               
               if (current_type != (yyvsp[0].dtype)) {
                   if (current_type == TYPE_INT && (yyvsp[0].dtype) == TYPE_BOOL) {
                       printf("Note: Converting boolean value to integer at line %d\n", line_num);
                   }
                   else if (current_type == TYPE_FLOAT && (yyvsp[0].dtype) == TYPE_INT) {
                       printf("Note: Converting integer to float at line %d\n", line_num);
                   }
                   else {
                       yyerror("Type mismatch in declaration");
                   }
               }
           }
#line 1723 "src/y.tab.c"
    break;

  case 43: /* declaration_list: declaration_list COMMA ID  */
#line 223 "src/parser.y"
           {
               add_variable_declaration((yyvsp[0].sval), current_type);
           }
#line 1731 "src/y.tab.c"
    break;

  case 44: /* declaration_list: declaration_list COMMA ID ASSIGN expression  */
#line 227 "src/parser.y"
           {
               add_variable_declaration((yyvsp[-2].sval), current_type);
               mark_initialized(symbol_table, (yyvsp[-2].sval));
               emit_pop((yyvsp[-2].sval));
               
               if (current_type != (yyvsp[0].dtype)) {
                   if (current_type == TYPE_INT && (yyvsp[0].dtype) == TYPE_BOOL) {
                       printf("Note: Converting boolean value to integer at line %d\n", line_num);
                   }
                   else if (current_type == TYPE_FLOAT && (yyvsp[0].dtype) == TYPE_INT) {
                       printf("Note: Converting integer to float at line %d\n", line_num);
                   }
                   else {
                       yyerror("Type mismatch in declaration");
                   }
               }
           }
#line 1753 "src/y.tab.c"
    break;

  case 45: /* $@4: %empty  */
#line 248 "src/parser.y"
          { 
              current_function_type = (yyvsp[-2].dtype);
              current_function_name = strdup((yyvsp[-1].sval));
              has_return_statement = 0; 
              
              add_function_declaration((yyvsp[-1].sval), (yyvsp[-2].dtype));
              enter_scope(symbol_table);
              current_param_count = 0;

              char* func_label = strdup((yyvsp[-1].sval));
              emit_label(func_label);
              free(func_label);
          }
#line 1771 "src/y.tab.c"
    break;

  case 46: /* $@5: %empty  */
#line 262 "src/parser.y"
          {
              store_param_count(symbol_table, (yyvsp[-4].sval), current_param_count);
          }
#line 1779 "src/y.tab.c"
    break;

  case 47: /* $@6: %empty  */
#line 266 "src/parser.y"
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
#line 1802 "src/y.tab.c"
    break;

  case 48: /* function_declaration: type ID LPAREN $@4 parameter_list RPAREN $@5 LBRACE statements $@6 RBRACE  */
#line 285 "src/parser.y"
          {
              exit_scope(symbol_table);
          }
#line 1810 "src/y.tab.c"
    break;

  case 53: /* parameter: type ID  */
#line 301 "src/parser.y"
          {
              add_parameter((yyvsp[0].sval), (yyvsp[-1].dtype));
              current_param_count++; 
          }
#line 1819 "src/y.tab.c"
    break;

  case 54: /* parameter: type ID ASSIGN expression  */
#line 306 "src/parser.y"
          {
              add_parameter((yyvsp[-2].sval), (yyvsp[-3].dtype));
              mark_initialized(symbol_table, (yyvsp[-2].sval));
              
              // Create a default value identifier
              char param_default[100];
              sprintf(param_default, "%s_default_%d", current_function_name, current_param_count);
              
              // Pop the default value expression into this named storage
              emit_pop(param_default);
              
              // Store the parameter default value in symbol table - this is CRITICAL
              SymbolTableEntry *entry = lookup_symbol(symbol_table, (yyvsp[-2].sval), symbol_table->current_scope);
              if (entry != NULL) {
                  entry->has_default_value = 1;
                  strncpy(entry->default_value, param_default, 99);
                  entry->default_value[99] = '\0';
              }
              
              current_param_count++;
          }
#line 1845 "src/y.tab.c"
    break;

  case 55: /* $@7: %empty  */
#line 329 "src/parser.y"
               {
            // We need to store a value here, before we've accumulated too many symbols
            (yyvsp[0].sval) = NULL; // Initialize to prevent garbage
        }
#line 1854 "src/y.tab.c"
    break;

  case 56: /* $@8: %empty  */
#line 332 "src/parser.y"
                                   {
            // Now store the end label after the expression
            char* end_label = generate_label("EndLoop");
            (yyvsp[-4].sval) = strdup(end_label); // Store in position 1 which we allocated earlier
            in_switch++; // Enter switch
        }
#line 1865 "src/y.tab.c"
    break;

  case 57: /* $@9: %empty  */
#line 338 "src/parser.y"
        { 
            enter_scope(symbol_table);
        }
#line 1873 "src/y.tab.c"
    break;

  case 58: /* switch_statement: SWITCH $@7 LPAREN expression RPAREN $@8 LBRACE $@9 case_list RBRACE  */
#line 343 "src/parser.y"
        { 
            exit_scope(symbol_table);
            
            // Place the end switch label
            emit_label((yyvsp[-9].sval));
            
            // Free allocated memory
            free((yyvsp[-9].sval));
            in_switch--; // Exit switch
        }
#line 1888 "src/y.tab.c"
    break;

  case 61: /* $@10: %empty  */
#line 362 "src/parser.y"
                    {
            // Put this action right after the token to avoid position problems
            // Compare switch expression with case value
            sprintf(value_buffer, "%d", (yyvsp[0].ival));
            emit_push(value_buffer);
            emit(OP_EQ, NULL, NULL, NULL);
            
            // Generate false label for this case
            char* false_label = generate_label("FalseLabel");
            emit_jf(false_label);
            
            // Store the false label
            (yyvsp[0].sval) = strdup(false_label);
        }
#line 1907 "src/y.tab.c"
    break;

  case 62: /* case_item: CASE NUMBER $@10 COLON statements  */
#line 376 "src/parser.y"
        {
            // After case body, jump to end of switch
            // We need to refer to the switch end label here
            char* switch_end_label = get_latest_end_label(); // You need to implement this function
            emit_jmp(switch_end_label);
            
            // Place the false label for the next case
            emit_label((yyvsp[-3].sval));
            
            free((yyvsp[-3].sval));
        }
#line 1923 "src/y.tab.c"
    break;

  case 63: /* case_item: DEFAULT COLON statements  */
#line 388 "src/parser.y"
        {
            // Default case has no condition check
            // Just executes the statements and falls through
        }
#line 1932 "src/y.tab.c"
    break;

  case 64: /* $@11: %empty  */
#line 395 "src/parser.y"
      {
          current_arg_count = 0;
      }
#line 1940 "src/y.tab.c"
    break;

  case 65: /* function_call: ID LPAREN $@11 argument_list RPAREN  */
#line 399 "src/parser.y"
      {
          SymbolTableEntry *entry = lookup_symbol_all_scopes(symbol_table, (yyvsp[-4].sval));
          if (entry == NULL) {
              char err_msg[100];
              sprintf(err_msg, "Undefined function '%s'", (yyvsp[-4].sval));
              yyerror(err_msg);
              (yyval.dtype) = TYPE_INT; 
          } else if (entry->symbol_type != SYM_FUNCTION) {
              char err_msg[100];
              sprintf(err_msg, "'%s' is not a function", (yyvsp[-4].sval));
              yyerror(err_msg);
              (yyval.dtype) = TYPE_INT; 
          } else {
              int expected_params = get_param_count(symbol_table, (yyvsp[-4].sval));
    
              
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
                                         param->name, (yyvsp[-4].sval));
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
              emit(OP_CALL, (yyvsp[-4].sval), arg_count_str, NULL);
              (yyval.dtype) = entry->data_type;
          }
      }
#line 1993 "src/y.tab.c"
    break;

  case 66: /* assignment: ID ASSIGN expression  */
#line 450 "src/parser.y"
    {
        check_variable_use((yyvsp[-2].sval));
        DataType id_type = get_type(symbol_table, (yyvsp[-2].sval));
        mark_initialized(symbol_table, (yyvsp[-2].sval));

        emit_pop((yyvsp[-2].sval));

        if (id_type == TYPE_BOOL && ((yyvsp[0].dtype) == TYPE_INT || (yyvsp[0].dtype) == TYPE_FLOAT)) {
            printf("Note: Converting numeric type to boolean at line %d\n", line_num);
        }
        else if ((id_type == TYPE_INT && (yyvsp[0].dtype) == TYPE_FLOAT) || 
                 (id_type == TYPE_FLOAT && (yyvsp[0].dtype) == TYPE_INT)) {
            printf("Note: Implicit numeric type conversion at line %d\n", line_num);
        }
        else if (id_type != (yyvsp[0].dtype)) {
            char err_msg[100];
            sprintf(err_msg, "Type mismatch in assignment: cannot assign to variable of different type");
            yyerror(err_msg);
        }
        
        if (is_constant_var(symbol_table, (yyvsp[-2].sval))) {
            yyerror("Cannot reassign a constant variable");
        }
        
        (yyval.dtype) = id_type;
    }
#line 2024 "src/y.tab.c"
    break;

  case 67: /* assignment: ID PLUS_ASSIGN expression  */
#line 477 "src/parser.y"
    {
        check_variable_use((yyvsp[-2].sval));
        DataType id_type = get_type(symbol_table, (yyvsp[-2].sval));
        mark_initialized(symbol_table, (yyvsp[-2].sval));
        
        emit_push((yyvsp[-2].sval));            // Push x
        emit(OP_ADD, NULL, NULL, NULL);  
        emit_pop((yyvsp[-2].sval));             
        
        if (id_type == TYPE_BOOL && ((yyvsp[0].dtype) == TYPE_INT || (yyvsp[0].dtype) == TYPE_FLOAT)) {
            printf("Note: Converting numeric type to boolean at line %d\n", line_num);
        }
        else if (id_type != (yyvsp[0].dtype) && !(id_type == TYPE_FLOAT && (yyvsp[0].dtype) == TYPE_INT)) {
            char err_msg[100];
            sprintf(err_msg, "Type mismatch in += operation");
            yyerror(err_msg);
        }
        
        if (is_constant_var(symbol_table, (yyvsp[-2].sval))) {
            yyerror("Cannot modify a constant variable");
        }
        
        (yyval.dtype) = id_type;
    }
#line 2053 "src/y.tab.c"
    break;

  case 68: /* assignment: ID MINUS_ASSIGN expression  */
#line 502 "src/parser.y"
    {
        check_variable_use((yyvsp[-2].sval));
        DataType id_type = get_type(symbol_table, (yyvsp[-2].sval));
        mark_initialized(symbol_table, (yyvsp[-2].sval));
        
        emit_push((yyvsp[-2].sval));           
        emit(OP_SUB, NULL, NULL, NULL); 
        emit_pop((yyvsp[-2].sval));            
        
        if (id_type != (yyvsp[0].dtype) && !(id_type == TYPE_FLOAT && (yyvsp[0].dtype) == TYPE_INT)) {
            char err_msg[100];
            sprintf(err_msg, "Type mismatch in -= operation");
            yyerror(err_msg);
        }
        
        if (is_constant_var(symbol_table, (yyvsp[-2].sval))) {
            yyerror("Cannot modify a constant variable");
        }
        
        (yyval.dtype) = id_type;
    }
#line 2079 "src/y.tab.c"
    break;

  case 69: /* assignment: ID MUL_ASSIGN expression  */
#line 524 "src/parser.y"
    {
        check_variable_use((yyvsp[-2].sval));
        DataType id_type = get_type(symbol_table, (yyvsp[-2].sval));
        mark_initialized(symbol_table, (yyvsp[-2].sval));
        
        emit_push((yyvsp[-2].sval));            
        emit(OP_MUL, NULL, NULL, NULL);  
        emit_pop((yyvsp[-2].sval));        
        
        if (id_type != (yyvsp[0].dtype) && !(id_type == TYPE_FLOAT && (yyvsp[0].dtype) == TYPE_INT)) {
            char err_msg[100];
            sprintf(err_msg, "Type mismatch in *= operation");
            yyerror(err_msg);
        }
        
        if (is_constant_var(symbol_table, (yyvsp[-2].sval))) {
            yyerror("Cannot modify a constant variable");
        }
        
        (yyval.dtype) = id_type;
    }
#line 2105 "src/y.tab.c"
    break;

  case 70: /* assignment: ID DIV_ASSIGN expression  */
#line 546 "src/parser.y"
    {
        check_variable_use((yyvsp[-2].sval));
        DataType id_type = get_type(symbol_table, (yyvsp[-2].sval));
        mark_initialized(symbol_table, (yyvsp[-2].sval));
        
        emit_push((yyvsp[-2].sval));         
        emit(OP_DIV, NULL, NULL, NULL);
        emit_pop((yyvsp[-2].sval));         
        
        if (id_type != (yyvsp[0].dtype) && !(id_type == TYPE_FLOAT && (yyvsp[0].dtype) == TYPE_INT)) {
            char err_msg[100];
            sprintf(err_msg, "Type mismatch in /= operation");
            yyerror(err_msg);
        }
        
        if (is_constant_var(symbol_table, (yyvsp[-2].sval))) {
            yyerror("Cannot modify a constant variable");
        }
        
        (yyval.dtype) = id_type;
    }
#line 2131 "src/y.tab.c"
    break;

  case 71: /* assignment: ID MOD_ASSIGN expression  */
#line 568 "src/parser.y"
    {
        check_variable_use((yyvsp[-2].sval));
        DataType id_type = get_type(symbol_table, (yyvsp[-2].sval));
        mark_initialized(symbol_table, (yyvsp[-2].sval));
        
        emit_push((yyvsp[-2].sval));         
        emit(OP_MOD, NULL, NULL, NULL);  
        emit_pop((yyvsp[-2].sval));           
        
        if (id_type != TYPE_INT || (yyvsp[0].dtype) != TYPE_INT) {
            char err_msg[100];
            sprintf(err_msg, "Modulo operation requires integer operands");
            yyerror(err_msg);
        }
        
        if (is_constant_var(symbol_table, (yyvsp[-2].sval))) {
            yyerror("Cannot modify a constant variable");
        }
        
        (yyval.dtype) = id_type;
    }
#line 2157 "src/y.tab.c"
    break;

  case 72: /* assignment: ID AND_ASSIGN expression  */
#line 590 "src/parser.y"
    {
        check_variable_use((yyvsp[-2].sval));
        DataType id_type = get_type(symbol_table, (yyvsp[-2].sval));
        mark_initialized(symbol_table, (yyvsp[-2].sval));
        
        emit_push((yyvsp[-2].sval));          
        emit(OP_BITWISE_AND, NULL, NULL, NULL); 
        emit_pop((yyvsp[-2].sval));       
        
        if (id_type != TYPE_INT || (yyvsp[0].dtype) != TYPE_INT) {
            char err_msg[100];
            sprintf(err_msg, "Bitwise operations require integer operands");
            yyerror(err_msg);
        }
        
        if (is_constant_var(symbol_table, (yyvsp[-2].sval))) {
            yyerror("Cannot modify a constant variable");
        }
        
        (yyval.dtype) = id_type;
    }
#line 2183 "src/y.tab.c"
    break;

  case 73: /* assignment: ID OR_ASSIGN expression  */
#line 612 "src/parser.y"
    {
        check_variable_use((yyvsp[-2].sval));
        DataType id_type = get_type(symbol_table, (yyvsp[-2].sval));
        mark_initialized(symbol_table, (yyvsp[-2].sval));
        
        emit_push((yyvsp[-2].sval));         
        emit(OP_BITWISE_OR, NULL, NULL, NULL);
        emit_pop((yyvsp[-2].sval));          
        
        if (id_type != TYPE_INT || (yyvsp[0].dtype) != TYPE_INT) {
            char err_msg[100];
            sprintf(err_msg, "Bitwise operations require integer operands");
            yyerror(err_msg);
        }
        
        if (is_constant_var(symbol_table, (yyvsp[-2].sval))) {
            yyerror("Cannot modify a constant variable");
        }
        
        (yyval.dtype) = id_type;
    }
#line 2209 "src/y.tab.c"
    break;

  case 74: /* assignment: ID XOR_ASSIGN expression  */
#line 634 "src/parser.y"
    {
        check_variable_use((yyvsp[-2].sval));
        DataType id_type = get_type(symbol_table, (yyvsp[-2].sval));
        mark_initialized(symbol_table, (yyvsp[-2].sval));
        
        emit_push((yyvsp[-2].sval));            
        emit(OP_BITWISE_XOR, NULL, NULL, NULL); 
        emit_pop((yyvsp[-2].sval));         
        
        if (id_type != TYPE_INT || (yyvsp[0].dtype) != TYPE_INT) {
            char err_msg[100];
            sprintf(err_msg, "Bitwise operations require integer operands");
            yyerror(err_msg);
        }
        
        if (is_constant_var(symbol_table, (yyvsp[-2].sval))) {
            yyerror("Cannot modify a constant variable");
        }
        
        (yyval.dtype) = id_type;
    }
#line 2235 "src/y.tab.c"
    break;

  case 75: /* assignment: ID LSHIFT_ASSIGN expression  */
#line 656 "src/parser.y"
    {
        check_variable_use((yyvsp[-2].sval));
        DataType id_type = get_type(symbol_table, (yyvsp[-2].sval));
        mark_initialized(symbol_table, (yyvsp[-2].sval));
        
        emit_push((yyvsp[-2].sval));           
        emit(OP_LSHIFT, NULL, NULL, NULL);
        emit_pop((yyvsp[-2].sval));        
        
        if (id_type != TYPE_INT || (yyvsp[0].dtype) != TYPE_INT) {
            char err_msg[100];
            sprintf(err_msg, "Shift operations require integer operands");
            yyerror(err_msg);
        }
        
        if (is_constant_var(symbol_table, (yyvsp[-2].sval))) {
            yyerror("Cannot modify a constant variable");
        }
        
        (yyval.dtype) = id_type;
    }
#line 2261 "src/y.tab.c"
    break;

  case 76: /* assignment: ID RSHIFT_ASSIGN expression  */
#line 678 "src/parser.y"
    {
        check_variable_use((yyvsp[-2].sval));
        DataType id_type = get_type(symbol_table, (yyvsp[-2].sval));
        mark_initialized(symbol_table, (yyvsp[-2].sval));
        
        emit_push((yyvsp[-2].sval));        
        emit(OP_RSHIFT, NULL, NULL, NULL);  
        emit_pop((yyvsp[-2].sval));           
        
        if (id_type != TYPE_INT || (yyvsp[0].dtype) != TYPE_INT) {
            char err_msg[100];
            sprintf(err_msg, "Shift operations require integer operands");
            yyerror(err_msg);
        }
        
        if (is_constant_var(symbol_table, (yyvsp[-2].sval))) {
            yyerror("Cannot modify a constant variable");
        }
        
        (yyval.dtype) = id_type;
    }
#line 2287 "src/y.tab.c"
    break;

  case 77: /* assignment: ID LBRACKET expression RBRACKET ASSIGN expression  */
#line 700 "src/parser.y"
    {
        check_variable_use((yyvsp[-5].sval));
        SymbolTableEntry *entry = lookup_symbol_all_scopes(symbol_table, (yyvsp[-5].sval));
        
        if (!entry->is_array) {
            char error_msg[100];
            sprintf(error_msg, "Variable '%s' is not an array", (yyvsp[-5].sval));
            yyerror(error_msg);
        }
        
        if ((yyvsp[-3].dtype) != TYPE_INT) {
            yyerror("Array index must be an integer");
        }
        
        if (entry->data_type != (yyvsp[0].dtype)) {
            char err_msg[100];
            sprintf(err_msg, "Type mismatch in array element assignment");
            yyerror(err_msg);
        }
        
        if (entry->is_constant) {
            yyerror("Cannot modify elements of a constant array");
        }
        
        (yyval.dtype) = entry->data_type;
    }
#line 2318 "src/y.tab.c"
    break;

  case 80: /* return_statement: RETURN  */
#line 734 "src/parser.y"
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
#line 2335 "src/y.tab.c"
    break;

  case 81: /* return_statement: RETURN expression  */
#line 747 "src/parser.y"
          {
              has_return_statement = 1;
              
              if (current_function_type == TYPE_VOID) {
                  yyerror("Void function cannot return a value");
              }
              else if (current_function_type != (yyvsp[0].dtype)) {
                  if (current_function_type == TYPE_FLOAT && (yyvsp[0].dtype) == TYPE_INT) {
                      printf("Note: Converting integer to float in return statement\n");
                  } else {
                      char err_msg[100];
                      sprintf(err_msg, "Return type mismatch: function '%s' expects %s but got %s", 
                              current_function_name, 
                              data_type_to_string(current_function_type),
                              data_type_to_string((yyvsp[0].dtype)));
                      yyerror(err_msg);
                  }
              }

                emit(OP_RET, NULL, NULL, NULL);
          }
#line 2361 "src/y.tab.c"
    break;

  case 82: /* arguments: expression  */
#line 772 "src/parser.y"
          {
              current_arg_count = 1; 
              current_arg_types[0] = (yyvsp[0].dtype);

          }
#line 2371 "src/y.tab.c"
    break;

  case 83: /* arguments: arguments COMMA expression  */
#line 778 "src/parser.y"
          {
              current_arg_types[current_arg_count] = (yyvsp[0].dtype); 


              current_arg_count++;
          }
#line 2382 "src/y.tab.c"
    break;

  case 85: /* logic_expression: rel_expression  */
#line 792 "src/parser.y"
                         { (yyval.dtype) = (yyvsp[0].dtype); }
#line 2388 "src/y.tab.c"
    break;

  case 86: /* logic_expression: logic_expression AND rel_expression  */
#line 794 "src/parser.y"
          {
              emit(OP_LOGICAL_AND, NULL, NULL, NULL);
              
              if ((yyvsp[-2].dtype) != TYPE_BOOL || (yyvsp[0].dtype) != TYPE_BOOL) {
                  char err_msg[100];
                  sprintf(err_msg, "Logical AND operation requires boolean operands");
                  yyerror(err_msg);
              }
              (yyval.dtype) = TYPE_BOOL;
          }
#line 2403 "src/y.tab.c"
    break;

  case 87: /* logic_expression: logic_expression OR rel_expression  */
#line 805 "src/parser.y"
          {
              emit(OP_LOGICAL_OR, NULL, NULL, NULL);
              
              if ((yyvsp[-2].dtype) != TYPE_BOOL || (yyvsp[0].dtype) != TYPE_BOOL) {
                  char err_msg[100];
                  sprintf(err_msg, "Logical OR operation requires boolean operands");
                  yyerror(err_msg);
              }
              (yyval.dtype) = TYPE_BOOL;
          }
#line 2418 "src/y.tab.c"
    break;

  case 88: /* logic_expression: NOT rel_expression  */
#line 816 "src/parser.y"
          {
              emit(OP_NOT, NULL, NULL, NULL);
              
              if ((yyvsp[0].dtype) != TYPE_BOOL) {
                  char err_msg[100];
                  sprintf(err_msg, "Logical NOT operation requires boolean operand");
                  yyerror(err_msg);
              }
              (yyval.dtype) = TYPE_BOOL;  // Essential: Set the result type to BOOL
          }
#line 2433 "src/y.tab.c"
    break;

  case 90: /* rel_expression: rel_expression EQ arith_expression  */
#line 830 "src/parser.y"
              { 
                  emit(OP_EQ, NULL, NULL, NULL);  
                  (yyval.dtype) = TYPE_BOOL; 
              }
#line 2442 "src/y.tab.c"
    break;

  case 91: /* rel_expression: rel_expression NE arith_expression  */
#line 835 "src/parser.y"
              { 
                  emit(OP_NE, NULL, NULL, NULL);  
                  (yyval.dtype) = TYPE_BOOL; 
              }
#line 2451 "src/y.tab.c"
    break;

  case 92: /* rel_expression: rel_expression GT arith_expression  */
#line 840 "src/parser.y"
              { 
                  emit(OP_GT, NULL, NULL, NULL); 
                  (yyval.dtype) = TYPE_BOOL; 
              }
#line 2460 "src/y.tab.c"
    break;

  case 93: /* rel_expression: rel_expression LT arith_expression  */
#line 845 "src/parser.y"
              { 
                  emit(OP_LT, NULL, NULL, NULL); 
                  (yyval.dtype) = TYPE_BOOL; 
              }
#line 2469 "src/y.tab.c"
    break;

  case 94: /* rel_expression: rel_expression GE arith_expression  */
#line 850 "src/parser.y"
              { 
                  emit(OP_GE, NULL, NULL, NULL);  
                  (yyval.dtype) = TYPE_BOOL; 
              }
#line 2478 "src/y.tab.c"
    break;

  case 95: /* rel_expression: rel_expression LE arith_expression  */
#line 855 "src/parser.y"
              { 
                  emit(OP_LE, NULL, NULL, NULL); 
                  (yyval.dtype) = TYPE_BOOL; 
              }
#line 2487 "src/y.tab.c"
    break;

  case 96: /* arith_expression: bitwise_expression  */
#line 862 "src/parser.y"
                                     { (yyval.dtype) = (yyvsp[0].dtype); }
#line 2493 "src/y.tab.c"
    break;

  case 97: /* arith_expression: arith_expression PLUS bitwise_expression  */
#line 864 "src/parser.y"
                {
                    emit(OP_ADD, NULL, NULL, NULL);

                    if ((yyvsp[-2].dtype) == TYPE_STRING || (yyvsp[0].dtype) == TYPE_STRING) {
                        if ((yyvsp[-2].dtype) != TYPE_STRING || (yyvsp[0].dtype) != TYPE_STRING) {
                            yyerror("Cannot add string with non-string type");
                        }
                        (yyval.dtype) = TYPE_STRING;
                    } else if ((yyvsp[-2].dtype) == TYPE_FLOAT || (yyvsp[0].dtype) == TYPE_FLOAT) {
                        (yyval.dtype) = TYPE_FLOAT;
                    } else {
                        (yyval.dtype) = TYPE_INT;
                    }
                }
#line 2512 "src/y.tab.c"
    break;

  case 98: /* arith_expression: arith_expression MINUS bitwise_expression  */
#line 879 "src/parser.y"
                {
                    emit(OP_SUB, NULL, NULL, NULL);

                    if ((yyvsp[-2].dtype) == TYPE_STRING || (yyvsp[0].dtype) == TYPE_STRING) {
                        yyerror("Cannot use string type in subtraction");
                        (yyval.dtype) = ((yyvsp[-2].dtype) == TYPE_FLOAT || (yyvsp[0].dtype) == TYPE_FLOAT) ? TYPE_FLOAT : TYPE_INT;
                    } else if ((yyvsp[-2].dtype) == TYPE_FLOAT || (yyvsp[0].dtype) == TYPE_FLOAT) {
                        (yyval.dtype) = TYPE_FLOAT;
                    } else {
                        (yyval.dtype) = TYPE_INT;
                    }
                }
#line 2529 "src/y.tab.c"
    break;

  case 100: /* bitwise_expression: bitwise_expression BITWISE_OR term  */
#line 896 "src/parser.y"
                { 
                     emit(OP_BITWISE_OR, NULL, NULL, NULL);
                    if ((yyvsp[-2].dtype) != TYPE_INT || (yyvsp[0].dtype) != TYPE_INT) {
                        yyerror("Bitwise operations require integer operands");
                    }
                    (yyval.dtype) = TYPE_INT; 
                }
#line 2541 "src/y.tab.c"
    break;

  case 101: /* bitwise_expression: bitwise_expression BITWISE_AND term  */
#line 904 "src/parser.y"
                { 
                       emit(OP_BITWISE_AND, NULL, NULL, NULL); 
                    if ((yyvsp[-2].dtype) != TYPE_INT || (yyvsp[0].dtype) != TYPE_INT) {
                        yyerror("Bitwise operations require integer operands");
                    }
                    (yyval.dtype) = TYPE_INT; 
                }
#line 2553 "src/y.tab.c"
    break;

  case 102: /* bitwise_expression: bitwise_expression LSHIFT term  */
#line 912 "src/parser.y"
                { 
                    emit(OP_LSHIFT, NULL, NULL, NULL);
                    if ((yyvsp[-2].dtype) != TYPE_INT || (yyvsp[0].dtype) != TYPE_INT) {
                        yyerror("Shift operations require integer operands");
                    }
                    (yyval.dtype) = TYPE_INT; 
                }
#line 2565 "src/y.tab.c"
    break;

  case 103: /* bitwise_expression: bitwise_expression RSHIFT term  */
#line 920 "src/parser.y"
                { 
                    emit(OP_RSHIFT, NULL, NULL, NULL); 
                    if ((yyvsp[-2].dtype) != TYPE_INT || (yyvsp[0].dtype) != TYPE_INT) {
                        yyerror("Shift operations require integer operands");
                    }
                    (yyval.dtype) = TYPE_INT; 
                }
#line 2577 "src/y.tab.c"
    break;

  case 104: /* term: factor  */
#line 928 "src/parser.y"
             { (yyval.dtype) = (yyvsp[0].dtype); }
#line 2583 "src/y.tab.c"
    break;

  case 105: /* term: term MULTIPLY factor  */
#line 930 "src/parser.y"
    { 
        emit(OP_MUL, NULL, NULL, NULL);  // Add this line

        if ((yyvsp[-2].dtype) == TYPE_STRING || (yyvsp[0].dtype) == TYPE_STRING) {
            yyerror("Cannot use string type in multiplication");
            (yyval.dtype) = ((yyvsp[-2].dtype) == TYPE_FLOAT || (yyvsp[0].dtype) == TYPE_FLOAT) ? TYPE_FLOAT : TYPE_INT;
        } else if ((yyvsp[-2].dtype) == TYPE_FLOAT || (yyvsp[0].dtype) == TYPE_FLOAT) {
            (yyval.dtype) = TYPE_FLOAT;
        } else {
            (yyval.dtype) = TYPE_INT;
        }
    }
#line 2600 "src/y.tab.c"
    break;

  case 106: /* term: term DIVIDE factor  */
#line 943 "src/parser.y"
    { 
                emit(OP_DIV, NULL, NULL, NULL);  // Add this line too

        if ((yyvsp[-2].dtype) == TYPE_STRING || (yyvsp[0].dtype) == TYPE_STRING) {
            yyerror("Cannot use string type in division");
            (yyval.dtype) = ((yyvsp[-2].dtype) == TYPE_FLOAT || (yyvsp[0].dtype) == TYPE_FLOAT) ? TYPE_FLOAT : TYPE_INT;
        } else if ((yyvsp[-2].dtype) == TYPE_FLOAT || (yyvsp[0].dtype) == TYPE_FLOAT) {
            (yyval.dtype) = TYPE_FLOAT;
        } else {
            (yyval.dtype) = TYPE_INT;
        }
    }
#line 2617 "src/y.tab.c"
    break;

  case 107: /* term: term MODULO factor  */
#line 956 "src/parser.y"
    {
                emit(OP_MOD, NULL, NULL, NULL);  // Add this line

        if ((yyvsp[-2].dtype) == TYPE_STRING || (yyvsp[0].dtype) == TYPE_STRING) {
            yyerror("Cannot use string type in modulo operation");
            (yyval.dtype) = TYPE_INT;
        } else if ((yyvsp[-2].dtype) != TYPE_INT || (yyvsp[0].dtype) != TYPE_INT) {
            yyerror("Modulo operation requires integer operands");
            (yyval.dtype) = TYPE_INT;
        } else {
            (yyval.dtype) = TYPE_INT;
        }
    }
#line 2635 "src/y.tab.c"
    break;

  case 108: /* term: term POWER factor  */
#line 970 "src/parser.y"
    {
                emit(OP_POW, NULL, NULL, NULL);  // Add this line

        if ((yyvsp[-2].dtype) == TYPE_STRING || (yyvsp[0].dtype) == TYPE_STRING) {
            yyerror("Cannot use string type in power operation");
            (yyval.dtype) = ((yyvsp[-2].dtype) == TYPE_FLOAT || (yyvsp[0].dtype) == TYPE_FLOAT) ? TYPE_FLOAT : TYPE_INT;
        } else if ((yyvsp[-2].dtype) == TYPE_FLOAT || (yyvsp[0].dtype) == TYPE_FLOAT) {
            (yyval.dtype) = TYPE_FLOAT;
        } else {
            (yyval.dtype) = TYPE_INT;
        }
    }
#line 2652 "src/y.tab.c"
    break;

  case 109: /* factor: ID  */
#line 984 "src/parser.y"
      { 
          check_variable_use((yyvsp[0].sval));
          mark_used(symbol_table, (yyvsp[0].sval));
          emit_push((yyvsp[0].sval));
          (yyval.dtype) = get_type(symbol_table, (yyvsp[0].sval));
      }
#line 2663 "src/y.tab.c"
    break;

  case 110: /* factor: INC ID  */
#line 991 "src/parser.y"
      {
          check_variable_use((yyvsp[0].sval));
          mark_used(symbol_table, (yyvsp[0].sval));
          SymbolTableEntry *entry = lookup_symbol_all_scopes(symbol_table, (yyvsp[0].sval));
          if (entry->data_type != TYPE_INT && entry->data_type != TYPE_FLOAT) {
              char err_msg[100];
              sprintf(err_msg, "Increment operator requires numeric operand");
              yyerror(err_msg);
          }
          if (entry->is_constant) {
              char err_msg[100];
              sprintf(err_msg, "Cannot increment constant variable '%s'", (yyvsp[0].sval));
              yyerror(err_msg);
          }
          
          emit_push((yyvsp[0].sval));       
          emit_push("1");      
          emit(OP_ADD, NULL, NULL, NULL); 
          emit_pop((yyvsp[0].sval));       
          emit_push((yyvsp[0].sval));        
          
          (yyval.dtype) = entry->data_type;
      }
#line 2691 "src/y.tab.c"
    break;

  case 111: /* factor: DEC ID  */
#line 1015 "src/parser.y"
      {
          check_variable_use((yyvsp[0].sval));
          mark_used(symbol_table, (yyvsp[0].sval));
          SymbolTableEntry *entry = lookup_symbol_all_scopes(symbol_table, (yyvsp[0].sval));
          if (entry->data_type != TYPE_INT && entry->data_type != TYPE_FLOAT) {
              char err_msg[100];
              sprintf(err_msg, "Decrement operator requires numeric operand");
              yyerror(err_msg);
          }
          if (entry->is_constant) {
              char err_msg[100];
              sprintf(err_msg, "Cannot decrement constant variable '%s'", (yyvsp[0].sval));
              yyerror(err_msg);
          }
          
       
          emit_push((yyvsp[0].sval));     
          emit_push("1");     
          emit(OP_SUB, NULL, NULL, NULL);
          emit_pop((yyvsp[0].sval));        
          emit_push((yyvsp[0].sval));        
          
          (yyval.dtype) = entry->data_type;
      }
#line 2720 "src/y.tab.c"
    break;

  case 112: /* factor: ID LBRACKET expression RBRACKET  */
#line 1040 "src/parser.y"
      {
          check_variable_use((yyvsp[-3].sval));
          mark_used(symbol_table, (yyvsp[-3].sval));
          SymbolTableEntry *entry = lookup_symbol_all_scopes(symbol_table, (yyvsp[-3].sval));
          if (!entry->is_array) {
              char error_msg[100];
              sprintf(error_msg, "Variable '%s' is not an array", (yyvsp[-3].sval));
              yyerror(error_msg);
          }
          if ((yyvsp[-1].dtype) != TYPE_INT) {
              yyerror("Array index must be an integer");
          }
          (yyval.dtype) = entry->data_type;
      }
#line 2739 "src/y.tab.c"
    break;

  case 113: /* factor: NUMBER  */
#line 1054 "src/parser.y"
               { 
          sprintf(value_buffer, "%d", (yyvsp[0].ival));
          emit_push(value_buffer);
          (yyval.dtype) = TYPE_INT; 
      }
#line 2749 "src/y.tab.c"
    break;

  case 114: /* factor: FLOAT_LITERAL  */
#line 1059 "src/parser.y"
                       { 
          sprintf(value_buffer, "%f", (yyvsp[0].fval));
          emit_push(value_buffer);
          (yyval.dtype) = TYPE_FLOAT; 
      }
#line 2759 "src/y.tab.c"
    break;

  case 115: /* factor: CHAR_LITERAL  */
#line 1064 "src/parser.y"
                     { 
        
         sprintf(value_buffer, "%d", (int)(yyvsp[0].cval));  
    emit_push(value_buffer);
    (yyval.dtype) = TYPE_CHAR; 
            
        (yyval.dtype) = TYPE_CHAR; }
#line 2771 "src/y.tab.c"
    break;

  case 116: /* factor: STRING_LITERAL  */
#line 1071 "src/parser.y"
                        { 
          emit_push((yyvsp[0].sval));
          (yyval.dtype) = TYPE_STRING; 
      }
#line 2780 "src/y.tab.c"
    break;

  case 117: /* factor: BOOL_LITERAL  */
#line 1075 "src/parser.y"
                      { 
          sprintf(value_buffer, "%d", (yyvsp[0].ival));
          emit_push(value_buffer);
          (yyval.dtype) = TYPE_BOOL; 
      }
#line 2790 "src/y.tab.c"
    break;

  case 118: /* factor: MINUS factor  */
#line 1080 "src/parser.y"
                       { 
          emit(OP_NEG, NULL, NULL, NULL);
          (yyval.dtype) = (yyvsp[0].dtype); 
      }
#line 2799 "src/y.tab.c"
    break;

  case 119: /* factor: BITWISE_NOT factor  */
#line 1084 "src/parser.y"
                              {
          emit(OP_BITWISE_NOT, NULL, NULL, NULL);
          if ((yyvsp[0].dtype) != TYPE_INT) {
              yyerror("Bitwise NOT operator requires integer operand");
          }
          (yyval.dtype) = TYPE_INT;
      }
#line 2811 "src/y.tab.c"
    break;

  case 120: /* factor: function_call  */
#line 1091 "src/parser.y"
                      { (yyval.dtype) = (yyvsp[0].dtype); }
#line 2817 "src/y.tab.c"
    break;

  case 121: /* factor: LPAREN expression RPAREN  */
#line 1092 "src/parser.y"
                                 { (yyval.dtype) = (yyvsp[-1].dtype); }
#line 2823 "src/y.tab.c"
    break;

  case 122: /* @12: %empty  */
#line 1096 "src/parser.y"
            {
                char* false_label = generate_label("FalseLabel");
                
                (yyval.sval) = false_label;
                if_counter++;
                
                emit_jf(false_label);
            }
#line 2836 "src/y.tab.c"
    break;

  case 123: /* $@13: %empty  */
#line 1105 "src/parser.y"
            { enter_scope(symbol_table); }
#line 2842 "src/y.tab.c"
    break;

  case 124: /* @14: %empty  */
#line 1107 "src/parser.y"
            { 
                exit_scope(symbol_table);
                
                char* end_label = generate_label("EndLoop");
                emit_jmp(end_label);
                
                emit_label((yyvsp[-4].sval));
                
                (yyval.sval) = end_label;
            }
#line 2857 "src/y.tab.c"
    break;

  case 125: /* if_statement: IF LPAREN expression RPAREN @12 LBRACE $@13 statements RBRACE @14 optional_else  */
#line 1118 "src/parser.y"
            { 
                emit_label((yyvsp[-1].sval));
            }
#line 2865 "src/y.tab.c"
    break;

  case 126: /* @15: %empty  */
#line 1122 "src/parser.y"
            {
                char* false_label = generate_label("FalseLabel");
                
                (yyval.sval) = false_label;
                if_counter++;
                
                emit_jf(false_label);
            }
#line 2878 "src/y.tab.c"
    break;

  case 127: /* if_statement: IF LPAREN expression RPAREN @15 simple_statement  */
#line 1131 "src/parser.y"
            {
                emit_label((yyvsp[-1].sval));
            }
#line 2886 "src/y.tab.c"
    break;

  case 135: /* $@16: %empty  */
#line 1147 "src/parser.y"
               { enter_scope(symbol_table); }
#line 2892 "src/y.tab.c"
    break;

  case 136: /* optional_else: ELSE LBRACE $@16 statements RBRACE  */
#line 1149 "src/parser.y"
               { exit_scope(symbol_table); }
#line 2898 "src/y.tab.c"
    break;

  case 138: /* $@17: %empty  */
#line 1153 "src/parser.y"
                      {
                  char* start_label = generate_label("StartWhile");
                  emit_label(start_label);
                  (yyvsp[0].sval) = strdup(start_label); 
              }
#line 2908 "src/y.tab.c"
    break;

  case 139: /* $@18: %empty  */
#line 1158 "src/parser.y"
              { in_loop++; }
#line 2914 "src/y.tab.c"
    break;

  case 140: /* $@19: %empty  */
#line 1159 "src/parser.y"
                                {
                  char* false_label = generate_label("FalseLabel");
                  emit_jf(false_label);
                  (yyvsp[0].sval) = strdup(false_label); 
              }
#line 2924 "src/y.tab.c"
    break;

  case 141: /* $@20: %empty  */
#line 1164 "src/parser.y"
              { enter_scope(symbol_table); }
#line 2930 "src/y.tab.c"
    break;

  case 142: /* loop_statement: WHILE $@17 LPAREN $@18 expression RPAREN $@19 LBRACE $@20 statements RBRACE  */
#line 1166 "src/parser.y"
              { 
                  exit_scope(symbol_table);
                  in_loop--;  
                  emit_jmp((yyvsp[-10].sval)); 
                  emit_label((yyvsp[-5].sval)); 

                  char* end_label = generate_label("EndLoop");
                  emit_label(end_label);
                  while_counter++;
                  
                  free((yyvsp[-10].sval));
                  free((yyvsp[-5].sval));
              }
#line 2948 "src/y.tab.c"
    break;

  case 143: /* $@21: %empty  */
#line 1180 "src/parser.y"
             { 
                in_loop++; 
                char* start_label = generate_label("StartRepeatUntilLoop");
                emit_label(start_label);
                (yyvsp[0].sval) = strdup(start_label); 
            }
#line 2959 "src/y.tab.c"
    break;

  case 144: /* $@22: %empty  */
#line 1187 "src/parser.y"
              { enter_scope(symbol_table); }
#line 2965 "src/y.tab.c"
    break;

  case 145: /* loop_statement: REPEAT $@21 LBRACE $@22 statements RBRACE UNTIL LPAREN expression RPAREN SEMICOLON  */
#line 1189 "src/parser.y"
                { 
                    exit_scope(symbol_table);
                    in_loop--; 
                    
                    char* false_label = generate_label("FalseLabel");
                    emit_jf(false_label);
                    
                    emit_jmp((yyvsp[-10].sval));
                    
                    emit_label(false_label);
                    
                    free((yyvsp[-10].sval));
                }
#line 2983 "src/y.tab.c"
    break;

  case 146: /* $@23: %empty  */
#line 1203 "src/parser.y"
                { 
                    enter_scope(symbol_table);
                    in_loop++;  
                }
#line 2992 "src/y.tab.c"
    break;

  case 147: /* $@24: %empty  */
#line 1208 "src/parser.y"
                  {
                    char* start_label = generate_label("StartFor");
                    emit_label(start_label);
                    (yyvsp[-4].sval) = strdup(start_label);
                }
#line 3002 "src/y.tab.c"
    break;

  case 148: /* $@25: %empty  */
#line 1214 "src/parser.y"
                  {
                    // Generate false label to jump to when condition fails
                    char* false_label = generate_label("FalseLabel");
                    emit_jf(false_label);
                    (yyvsp[-1].sval) = strdup(false_label); 
                }
#line 3013 "src/y.tab.c"
    break;

  case 149: /* loop_statement: FOR LPAREN $@23 for_init SEMICOLON $@24 optional_expression SEMICOLON $@25 optional_assignment RPAREN LBRACE statements RBRACE  */
#line 1222 "src/parser.y"
                 { 
                    exit_scope(symbol_table);
                    in_loop--; 
                    
                    emit_jmp((yyvsp[-13].sval));
                    
                    emit_label((yyvsp[-7].sval));
                    
                    char* end_label = generate_label("EndLoop");
                    emit_label(end_label);
                    
                    free((yyvsp[-13].sval));
                    free((yyvsp[-7].sval));
                }
#line 3032 "src/y.tab.c"
    break;

  case 150: /* for_declaration: type ID  */
#line 1239 "src/parser.y"
               {
                   add_variable_declaration((yyvsp[0].sval), (yyvsp[-1].dtype));
                    emit_pop((yyvsp[0].sval)); 
               }
#line 3041 "src/y.tab.c"
    break;

  case 151: /* for_declaration: type ID ASSIGN expression  */
#line 1244 "src/parser.y"
               {
                   add_variable_declaration((yyvsp[-2].sval), (yyvsp[-3].dtype));
                   mark_initialized(symbol_table, (yyvsp[-2].sval));
                   emit_pop((yyvsp[-2].sval));

                   if ((yyvsp[-3].dtype) != (yyvsp[0].dtype) && !((yyvsp[-3].dtype) == TYPE_FLOAT && (yyvsp[0].dtype) == TYPE_INT)) {
                       yyerror("Type mismatch in declaration");
                   }
               }
#line 3055 "src/y.tab.c"
    break;

  case 157: /* optional_assignment: ID INC  */
#line 1263 "src/parser.y"
           { /* TODO: Increment logic */ }
#line 3061 "src/y.tab.c"
    break;

  case 158: /* optional_assignment: ID DEC  */
#line 1264 "src/parser.y"
           { /* Decrement logic */ }
#line 3067 "src/y.tab.c"
    break;

  case 159: /* optional_expression: %empty  */
#line 1268 "src/parser.y"
                            { (yyval.dtype) = TYPE_INT; /* Default to true condition */ }
#line 3073 "src/y.tab.c"
    break;


#line 3077 "src/y.tab.c"

      default: break;
    }
  /* User semantic actions sometimes alter yychar, and that requires
     that yytoken be updated with the new translation.  We take the
     approach of translating immediately before every use of yytoken.
     One alternative is translating here after every semantic action,
     but that translation would be missed if the semantic action invokes
     YYABORT, YYACCEPT, or YYERROR immediately after altering yychar or
     if it invokes YYBACKUP.  In the case of YYABORT or YYACCEPT, an
     incorrect destructor might then be invoked immediately.  In the
     case of YYERROR or YYBACKUP, subsequent parser actions might lead
     to an incorrect destructor call or verbose syntax error message
     before the lookahead is translated.  */
  YY_SYMBOL_PRINT ("-> $$ =", YY_CAST (yysymbol_kind_t, yyr1[yyn]), &yyval, &yyloc);

  YYPOPSTACK (yylen);
  yylen = 0;

  *++yyvsp = yyval;

  /* Now 'shift' the result of the reduction.  Determine what state
     that goes to, based on the state we popped back to and the rule
     number reduced by.  */
  {
    const int yylhs = yyr1[yyn] - YYNTOKENS;
    const int yyi = yypgoto[yylhs] + *yyssp;
    yystate = (0 <= yyi && yyi <= YYLAST && yycheck[yyi] == *yyssp
               ? yytable[yyi]
               : yydefgoto[yylhs]);
  }

  goto yynewstate;


/*--------------------------------------.
| yyerrlab -- here on detecting error.  |
`--------------------------------------*/
yyerrlab:
  /* Make sure we have latest lookahead translation.  See comments at
     user semantic actions for why this is necessary.  */
  yytoken = yychar == YYEMPTY ? YYSYMBOL_YYEMPTY : YYTRANSLATE (yychar);
  /* If not already recovering from an error, report this error.  */
  if (!yyerrstatus)
    {
      ++yynerrs;
      yyerror (YY_("syntax error"));
    }

  if (yyerrstatus == 3)
    {
      /* If just tried and failed to reuse lookahead token after an
         error, discard it.  */

      if (yychar <= YYEOF)
        {
          /* Return failure if at end of input.  */
          if (yychar == YYEOF)
            YYABORT;
        }
      else
        {
          yydestruct ("Error: discarding",
                      yytoken, &yylval);
          yychar = YYEMPTY;
        }
    }

  /* Else will try to reuse lookahead token after shifting the error
     token.  */
  goto yyerrlab1;


/*---------------------------------------------------.
| yyerrorlab -- error raised explicitly by YYERROR.  |
`---------------------------------------------------*/
yyerrorlab:
  /* Pacify compilers when the user code never invokes YYERROR and the
     label yyerrorlab therefore never appears in user code.  */
  if (0)
    YYERROR;
  ++yynerrs;

  /* Do not reclaim the symbols of the rule whose action triggered
     this YYERROR.  */
  YYPOPSTACK (yylen);
  yylen = 0;
  YY_STACK_PRINT (yyss, yyssp);
  yystate = *yyssp;
  goto yyerrlab1;


/*-------------------------------------------------------------.
| yyerrlab1 -- common code for both syntax error and YYERROR.  |
`-------------------------------------------------------------*/
yyerrlab1:
  yyerrstatus = 3;      /* Each real token shifted decrements this.  */

  /* Pop stack until we find a state that shifts the error token.  */
  for (;;)
    {
      yyn = yypact[yystate];
      if (!yypact_value_is_default (yyn))
        {
          yyn += YYSYMBOL_YYerror;
          if (0 <= yyn && yyn <= YYLAST && yycheck[yyn] == YYSYMBOL_YYerror)
            {
              yyn = yytable[yyn];
              if (0 < yyn)
                break;
            }
        }

      /* Pop the current state because it cannot handle the error token.  */
      if (yyssp == yyss)
        YYABORT;


      yydestruct ("Error: popping",
                  YY_ACCESSING_SYMBOL (yystate), yyvsp);
      YYPOPSTACK (1);
      yystate = *yyssp;
      YY_STACK_PRINT (yyss, yyssp);
    }

  YY_IGNORE_MAYBE_UNINITIALIZED_BEGIN
  *++yyvsp = yylval;
  YY_IGNORE_MAYBE_UNINITIALIZED_END


  /* Shift the error token.  */
  YY_SYMBOL_PRINT ("Shifting", YY_ACCESSING_SYMBOL (yyn), yyvsp, yylsp);

  yystate = yyn;
  goto yynewstate;


/*-------------------------------------.
| yyacceptlab -- YYACCEPT comes here.  |
`-------------------------------------*/
yyacceptlab:
  yyresult = 0;
  goto yyreturnlab;


/*-----------------------------------.
| yyabortlab -- YYABORT comes here.  |
`-----------------------------------*/
yyabortlab:
  yyresult = 1;
  goto yyreturnlab;


/*-----------------------------------------------------------.
| yyexhaustedlab -- YYNOMEM (memory exhaustion) comes here.  |
`-----------------------------------------------------------*/
yyexhaustedlab:
  yyerror (YY_("memory exhausted"));
  yyresult = 2;
  goto yyreturnlab;


/*----------------------------------------------------------.
| yyreturnlab -- parsing is finished, clean up and return.  |
`----------------------------------------------------------*/
yyreturnlab:
  if (yychar != YYEMPTY)
    {
      /* Make sure we have latest lookahead translation.  See comments at
         user semantic actions for why this is necessary.  */
      yytoken = YYTRANSLATE (yychar);
      yydestruct ("Cleanup: discarding lookahead",
                  yytoken, &yylval);
    }
  /* Do not reclaim the symbols of the rule whose action triggered
     this YYABORT or YYACCEPT.  */
  YYPOPSTACK (yylen);
  YY_STACK_PRINT (yyss, yyssp);
  while (yyssp != yyss)
    {
      yydestruct ("Cleanup: popping",
                  YY_ACCESSING_SYMBOL (+*yyssp), yyvsp);
      YYPOPSTACK (1);
    }
#ifndef yyoverflow
  if (yyss != yyssa)
    YYSTACK_FREE (yyss);
#endif

  return yyresult;
}

#line 1272 "src/parser.y"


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
