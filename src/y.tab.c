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
  YYSYMBOL_case_list = 96,                 /* case_list  */
  YYSYMBOL_case_item = 97,                 /* case_item  */
  YYSYMBOL_98_9 = 98,                      /* $@9  */
  YYSYMBOL_function_call = 99,             /* function_call  */
  YYSYMBOL_100_10 = 100,                   /* $@10  */
  YYSYMBOL_assignment = 101,               /* assignment  */
  YYSYMBOL_argument_list = 102,            /* argument_list  */
  YYSYMBOL_return_statement = 103,         /* return_statement  */
  YYSYMBOL_arguments = 104,                /* arguments  */
  YYSYMBOL_expression = 105,               /* expression  */
  YYSYMBOL_logic_expression = 106,         /* logic_expression  */
  YYSYMBOL_rel_expression = 107,           /* rel_expression  */
  YYSYMBOL_arith_expression = 108,         /* arith_expression  */
  YYSYMBOL_bitwise_expression = 109,       /* bitwise_expression  */
  YYSYMBOL_term = 110,                     /* term  */
  YYSYMBOL_factor = 111,                   /* factor  */
  YYSYMBOL_if_statement = 112,             /* if_statement  */
  YYSYMBOL_113_11 = 113,                   /* @11  */
  YYSYMBOL_114_12 = 114,                   /* $@12  */
  YYSYMBOL_115_13 = 115,                   /* @13  */
  YYSYMBOL_116_14 = 116,                   /* @14  */
  YYSYMBOL_simple_statement = 117,         /* simple_statement  */
  YYSYMBOL_optional_else = 118,            /* optional_else  */
  YYSYMBOL_119_15 = 119,                   /* $@15  */
  YYSYMBOL_loop_statement = 120,           /* loop_statement  */
  YYSYMBOL_121_16 = 121,                   /* $@16  */
  YYSYMBOL_122_17 = 122,                   /* $@17  */
  YYSYMBOL_123_18 = 123,                   /* $@18  */
  YYSYMBOL_124_19 = 124,                   /* $@19  */
  YYSYMBOL_125_20 = 125,                   /* $@20  */
  YYSYMBOL_126_21 = 126,                   /* $@21  */
  YYSYMBOL_127_22 = 127,                   /* $@22  */
  YYSYMBOL_128_23 = 128,                   /* $@23  */
  YYSYMBOL_129_24 = 129,                   /* $@24  */
  YYSYMBOL_for_declaration = 130,          /* for_declaration  */
  YYSYMBOL_for_init = 131,                 /* for_init  */
  YYSYMBOL_optional_assignment = 132,      /* optional_assignment  */
  YYSYMBOL_optional_expression = 133       /* optional_expression  */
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
#define YYLAST   654

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  72
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  62
/* YYNRULES -- Number of rules.  */
#define YYNRULES  159
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  280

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
     112,   124,   136,   150,   159,   185,   184,   195,   196,   197,
     198,   199,   200,   201,   202,   203,   204,   205,   208,   210,
     209,   217,   221,   239,   243,   265,   279,   283,   264,   307,
     309,   313,   314,   317,   322,   348,   358,   348,   377,   378,
     383,   383,   414,   422,   421,   476,   503,   528,   550,   572,
     594,   616,   638,   660,   682,   704,   726,   755,   756,   760,
     773,   798,   804,   814,   819,   820,   831,   842,   855,   856,
     861,   866,   871,   876,   881,   889,   890,   905,   921,   922,
     930,   938,   946,   955,   956,   969,   982,   996,  1010,  1017,
    1041,  1066,  1081,  1086,  1091,  1098,  1102,  1107,  1111,  1118,
    1119,  1123,  1132,  1134,  1122,  1149,  1148,  1163,  1164,  1165,
    1166,  1167,  1168,  1172,  1174,  1173,  1177,  1180,  1185,  1186,
    1191,  1180,  1207,  1214,  1206,  1230,  1235,  1241,  1229,  1265,
    1270,  1282,  1283,  1284,  1287,  1289,  1290,  1291,  1295,  1296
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
  "parameters", "parameter", "switch_statement", "$@7", "$@8", "case_list",
  "case_item", "$@9", "function_call", "$@10", "assignment",
  "argument_list", "return_statement", "arguments", "expression",
  "logic_expression", "rel_expression", "arith_expression",
  "bitwise_expression", "term", "factor", "if_statement", "@11", "$@12",
  "@13", "@14", "simple_statement", "optional_else", "$@15",
  "loop_statement", "$@16", "$@17", "$@18", "$@19", "$@20", "$@21", "$@22",
  "$@23", "$@24", "for_declaration", "for_init", "optional_assignment",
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

#define YYTABLE_NINF (-122)

#define yytable_value_is_error(Yyn) \
  0

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
     -96,    12,   570,   -96,    -5,   -96,   -96,    -1,     4,   -96,
     -96,   -96,   -96,    43,   -96,   -96,   -96,   156,   -96,    39,
      -6,    -4,    24,   570,   -96,    42,   -96,   -96,   -96,    15,
     -96,   -96,   -96,    45,    47,    54,   -96,   -96,    43,    70,
      72,   -96,   -96,   593,   593,    43,   -96,     0,   -96,    66,
      67,   -96,   -96,   -96,   593,   -96,   -96,    11,   222,     6,
       1,   -11,   -96,   570,    43,   -96,    43,   -96,   -96,    43,
      43,    43,    43,    43,    43,    43,    43,    43,    43,    77,
     -96,   -96,   -96,   -96,   -96,   -96,   -96,   -96,   -96,   -96,
      -3,   -14,   -96,   -96,   -96,    81,   -96,   -96,   127,   222,
     -96,    82,    43,   -96,   -96,   -96,   593,   593,   593,   593,
     593,   593,   593,   593,   593,   593,   593,   593,   593,   593,
     593,   593,   593,   593,   270,   -96,    43,    61,   -96,   -96,
     -96,   -96,   -96,   -96,   -96,   -96,   -96,   -96,    43,    43,
     -96,    78,   -96,    80,    85,    43,   570,   569,    83,   -96,
     -96,    91,   -96,    73,   222,   222,     6,     6,     6,     6,
       6,     6,     1,     1,   -11,   -11,   -11,   -11,   -96,   -96,
     -96,   -96,   -96,    96,    90,   -96,   102,   101,   -96,   134,
     105,   104,   103,    97,   141,   320,   136,   -96,   -96,   -96,
      43,    43,   142,    95,   144,   135,   -96,   -96,    43,   -96,
     147,   -96,   -96,   148,   149,   153,   -96,   -96,   159,    43,
      43,   -96,   -96,   -96,   160,   -96,   134,   158,   -96,   570,
     -96,   -96,   -96,   -96,   146,   164,   -96,   -96,   161,    14,
      43,   166,   -96,   -96,   370,   -96,    43,   -96,   162,   145,
      20,   -96,   -96,   570,   -96,   570,   168,   165,   -96,   570,
     -96,   -96,   570,   187,   420,   169,    68,   -96,   174,   163,
     570,   176,     5,   -96,   -96,   -96,   -96,   -96,   175,   570,
     -96,   -96,   -96,   570,   570,   570,   470,   520,   -96,   -96
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_uint8 yydefact[] =
{
       2,     0,     4,     1,     0,   137,   142,     0,     0,    27,
      28,    29,    30,    79,    25,    31,    32,     0,    55,     0,
       0,     0,     0,     3,     5,     0,    16,    15,    18,     0,
       7,    12,    10,     0,     0,     0,     9,    11,     0,     0,
       0,   145,    24,     0,     0,     0,   116,   108,   112,     0,
       0,   113,   114,   115,     0,   119,    80,    83,    84,    88,
      95,    98,   103,     4,     0,    63,     0,    19,    20,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
      33,    34,    35,    36,    37,    21,    22,    23,     6,    17,
      41,     0,    13,     8,    14,     0,   138,   143,   151,    87,
     117,     0,     0,   109,   110,   118,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,    65,    77,     0,    66,    67,
      68,    69,    70,    71,    72,    73,    74,    75,     0,     0,
      45,     0,    38,     0,   125,     0,     4,     0,     0,   152,
     153,     0,   120,     0,    86,    85,    89,    92,    91,    94,
      93,    90,    96,    97,   101,   102,    99,   100,   104,   105,
     106,   107,    26,     0,    78,    81,     0,     0,    42,    49,
       0,    43,     0,     0,     0,     0,   149,   146,   111,    64,
       0,     0,     0,     0,     0,    50,    51,    39,     0,   122,
       0,   129,   128,     0,     0,     0,   126,   139,     0,     0,
     158,    82,    76,    56,    53,    46,     0,     0,    44,     4,
     131,   132,   127,   130,     0,     0,   150,   159,     0,     0,
       0,     0,    52,    40,     0,   140,     0,   147,     0,     0,
       0,    58,    54,     4,   123,     4,     0,   154,    60,     4,
      57,    59,    47,   133,     0,     0,     0,   155,     0,     0,
      62,     0,     0,   124,   141,   144,   156,   157,     0,     4,
      48,   134,   136,     4,    61,     4,     0,     0,   148,   135
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
     -96,   -96,   -96,   -59,   -21,    23,    25,    26,   -96,   -96,
     -93,   -96,   -96,   -96,   -96,   -96,   -96,   -96,   -96,   -96,
     -13,   -96,   -96,   -96,   -96,   -29,   -96,    -2,   -96,   -95,
     -96,    29,   -96,   -37,   -96,   -36,   180,   -51,   -39,   -38,
     -47,   -96,   -96,   -96,   -96,   -96,   -96,   -96,   -96,   -96,
     -96,   -96,   -96,   -96,   -96,   -96,   -96,   -96,   -96,   -96,
     -96,   -96
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_int16 yydefgoto[] =
{
       0,     1,     2,    23,    24,    25,    26,    27,    28,    63,
      29,    30,   217,    91,    31,   179,   231,   261,   194,   195,
     196,    32,    79,   229,   240,   241,   259,    55,   126,    34,
     173,    35,   174,    56,    57,    58,    59,    60,    61,    62,
      36,   182,   219,   253,   183,   206,   263,   275,    37,    39,
     145,   224,   245,    40,   146,    98,   210,   247,   150,   151,
     258,   228
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_int16 yytable[] =
{
      33,    95,    88,   149,   124,   148,   100,    99,   101,   120,
     121,     4,     3,   142,   106,   107,   105,   143,    38,   139,
     140,    33,    41,    65,   114,   115,    85,   125,    86,   127,
     271,    42,   128,   129,   130,   131,   132,   133,   134,   135,
     136,   137,   141,   122,   123,   102,   250,    90,    43,   238,
     239,    87,    80,    81,    82,   238,   239,   116,   117,   118,
     119,    33,    44,   162,   163,   153,    45,    83,    84,    89,
     154,   155,    92,    46,    93,    47,    48,   164,   165,   166,
     167,    94,   168,   169,   170,   171,   193,   185,   204,   175,
      64,    49,    50,    96,    51,    52,    53,    97,   103,   104,
     138,   177,   178,    88,    54,   144,   152,   176,   184,     8,
    -121,   180,   181,    66,    13,   186,   266,   267,   187,   188,
     189,   190,    33,   193,   191,   192,   198,   214,   199,    17,
      69,    70,    71,    72,    73,    74,    75,    76,    77,    78,
       9,    10,    11,    12,    33,    20,    21,     9,    10,    11,
      12,   197,   257,   211,   212,    15,    16,    22,   209,   147,
     234,   218,    15,    16,    88,   207,   216,   213,   215,   225,
      19,   235,   226,   227,   220,   221,   222,    19,    64,    65,
     223,   203,   230,    33,   252,   233,   254,   236,   237,   249,
     260,   243,   255,   242,   262,   248,   265,   256,   268,   246,
     273,    66,   270,   232,    67,    68,   200,   269,   201,   202,
     274,   251,   205,    88,   276,   272,   277,    33,    69,    70,
      71,    72,    73,    74,    75,    76,    77,    78,     0,     0,
       0,    88,    33,    88,     0,     0,     0,     0,     0,    88,
       0,    33,     0,    33,     0,     0,     0,    33,     0,     0,
      33,     0,    33,    88,     0,    88,    88,     0,    33,   108,
     109,   110,   111,   112,   113,     0,     0,    33,     0,     0,
       0,    33,    33,    33,    33,    33,     4,     0,     5,     6,
       0,     7,     8,     9,    10,    11,    12,    13,   156,   157,
     158,   159,   160,   161,     0,    14,   172,     0,    15,    16,
       0,     0,    17,     0,    18,     0,     0,     0,     0,     0,
       0,     0,     0,    19,     0,     0,     0,     0,    20,    21,
       0,     0,     0,     0,     0,     0,     4,     0,     5,     6,
      22,     7,     8,     9,    10,    11,    12,    13,     0,     0,
       0,     0,     0,     0,     0,    14,   208,     0,    15,    16,
       0,     0,    17,     0,    18,     0,     0,     0,     0,     0,
       0,     0,     0,    19,     0,     0,     0,     0,    20,    21,
       0,     0,     0,     0,     0,     0,     4,     0,     5,     6,
      22,     7,     8,     9,    10,    11,    12,    13,     0,     0,
       0,     0,     0,     0,     0,    14,   244,     0,    15,    16,
       0,     0,    17,     0,    18,     0,     0,     0,     0,     0,
       0,     0,     0,    19,     0,     0,     0,     0,    20,    21,
       0,     0,     0,     0,     0,     0,     4,     0,     5,     6,
      22,     7,     8,     9,    10,    11,    12,    13,     0,     0,
       0,     0,     0,     0,     0,    14,   264,     0,    15,    16,
       0,     0,    17,     0,    18,     0,     0,     0,     0,     0,
       0,     0,     0,    19,     0,     0,     0,     0,    20,    21,
       0,     0,     0,     0,     0,     0,     4,     0,     5,     6,
      22,     7,     8,     9,    10,    11,    12,    13,     0,     0,
       0,     0,     0,     0,     0,    14,   278,     0,    15,    16,
       0,     0,    17,     0,    18,     0,     0,     0,     0,     0,
       0,     0,     0,    19,     0,     0,     0,     0,    20,    21,
       0,     0,     0,     0,     0,     0,     4,     0,     5,     6,
      22,     7,     8,     9,    10,    11,    12,    13,     0,     0,
       0,     0,     0,     0,     0,    14,   279,     0,    15,    16,
       0,     0,    17,     0,    18,     0,     0,     0,     0,     0,
       0,     0,     0,    19,     0,     0,     0,     0,    20,    21,
       0,     0,     0,     0,     0,     0,     4,     0,     5,     6,
      22,     7,     8,     9,    10,    11,    12,    13,     0,     0,
       0,    64,     0,     0,     0,    14,     0,     0,    15,    16,
       0,     0,    17,     0,    18,     0,     0,     0,     0,     0,
       0,     0,    44,    19,    66,     0,    45,     0,    20,    21,
       0,     0,     0,    46,     0,    47,    48,     0,     0,     0,
      22,    69,    70,    71,    72,    73,    74,    75,    76,    77,
      78,    49,    50,     0,    51,    52,    53,     0,     0,     0,
       0,     0,     0,     0,    54
};

static const yytype_int16 yycheck[] =
{
       2,    38,    23,    98,    63,    98,    44,    43,    45,    20,
      21,     6,     0,    27,     3,     4,    54,    31,    23,    22,
      23,    23,    23,    23,    18,    19,    32,    64,    32,    66,
      25,    27,    69,    70,    71,    72,    73,    74,    75,    76,
      77,    78,    45,    54,    55,    45,    26,    32,     5,    35,
      36,    27,    13,    14,    15,    35,    36,    56,    57,    58,
      59,    63,    19,   114,   115,   102,    23,    28,    29,    27,
     106,   107,    27,    30,    27,    32,    33,   116,   117,   118,
     119,    27,   120,   121,   122,   123,   179,   146,   183,   126,
      22,    48,    49,    23,    51,    52,    53,    25,    32,    32,
      23,   138,   139,   124,    61,    24,    24,    46,   145,    12,
      25,    33,    32,    45,    17,    32,    48,    49,    27,    46,
      24,    31,   124,   216,    22,    24,    22,    32,    25,    32,
      62,    63,    64,    65,    66,    67,    68,    69,    70,    71,
      13,    14,    15,    16,   146,    48,    49,    13,    14,    15,
      16,    46,   247,   190,   191,    28,    29,    60,    22,    32,
     219,   198,    28,    29,   185,    24,    31,    25,    24,    10,
      43,    25,   209,   210,    27,    27,    27,    43,    22,    23,
      27,   183,    22,   185,   243,    27,   245,    23,    27,    44,
     249,    25,    24,   230,     7,    33,    27,    32,    24,   236,
      25,    45,    26,   216,    48,    49,   183,    44,   183,   183,
     269,   240,   183,   234,   273,   262,   275,   219,    62,    63,
      64,    65,    66,    67,    68,    69,    70,    71,    -1,    -1,
      -1,   252,   234,   254,    -1,    -1,    -1,    -1,    -1,   260,
      -1,   243,    -1,   245,    -1,    -1,    -1,   249,    -1,    -1,
     252,    -1,   254,   274,    -1,   276,   277,    -1,   260,    37,
      38,    39,    40,    41,    42,    -1,    -1,   269,    -1,    -1,
      -1,   273,   274,   275,   276,   277,     6,    -1,     8,     9,
      -1,    11,    12,    13,    14,    15,    16,    17,   108,   109,
     110,   111,   112,   113,    -1,    25,    26,    -1,    28,    29,
      -1,    -1,    32,    -1,    34,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    43,    -1,    -1,    -1,    -1,    48,    49,
      -1,    -1,    -1,    -1,    -1,    -1,     6,    -1,     8,     9,
      60,    11,    12,    13,    14,    15,    16,    17,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    25,    26,    -1,    28,    29,
      -1,    -1,    32,    -1,    34,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    43,    -1,    -1,    -1,    -1,    48,    49,
      -1,    -1,    -1,    -1,    -1,    -1,     6,    -1,     8,     9,
      60,    11,    12,    13,    14,    15,    16,    17,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    25,    26,    -1,    28,    29,
      -1,    -1,    32,    -1,    34,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    43,    -1,    -1,    -1,    -1,    48,    49,
      -1,    -1,    -1,    -1,    -1,    -1,     6,    -1,     8,     9,
      60,    11,    12,    13,    14,    15,    16,    17,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    25,    26,    -1,    28,    29,
      -1,    -1,    32,    -1,    34,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    43,    -1,    -1,    -1,    -1,    48,    49,
      -1,    -1,    -1,    -1,    -1,    -1,     6,    -1,     8,     9,
      60,    11,    12,    13,    14,    15,    16,    17,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    25,    26,    -1,    28,    29,
      -1,    -1,    32,    -1,    34,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    43,    -1,    -1,    -1,    -1,    48,    49,
      -1,    -1,    -1,    -1,    -1,    -1,     6,    -1,     8,     9,
      60,    11,    12,    13,    14,    15,    16,    17,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    25,    26,    -1,    28,    29,
      -1,    -1,    32,    -1,    34,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    43,    -1,    -1,    -1,    -1,    48,    49,
      -1,    -1,    -1,    -1,    -1,    -1,     6,    -1,     8,     9,
      60,    11,    12,    13,    14,    15,    16,    17,    -1,    -1,
      -1,    22,    -1,    -1,    -1,    25,    -1,    -1,    28,    29,
      -1,    -1,    32,    -1,    34,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    19,    43,    45,    -1,    23,    -1,    48,    49,
      -1,    -1,    -1,    30,    -1,    32,    33,    -1,    -1,    -1,
      60,    62,    63,    64,    65,    66,    67,    68,    69,    70,
      71,    48,    49,    -1,    51,    52,    53,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    61
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_uint8 yystos[] =
{
       0,    73,    74,     0,     6,     8,     9,    11,    12,    13,
      14,    15,    16,    17,    25,    28,    29,    32,    34,    43,
      48,    49,    60,    75,    76,    77,    78,    79,    80,    82,
      83,    86,    93,    99,   101,   103,   112,   120,    23,   121,
     125,    23,    27,     5,    19,    23,    30,    32,    33,    48,
      49,    51,    52,    53,    61,    99,   105,   106,   107,   108,
     109,   110,   111,    81,    22,    23,    45,    48,    49,    62,
      63,    64,    65,    66,    67,    68,    69,    70,    71,    94,
      13,    14,    15,    28,    29,    32,    32,    27,    76,    27,
      32,    85,    27,    27,    27,   105,    23,    25,   127,   107,
     111,   105,    45,    32,    32,   111,     3,     4,    37,    38,
      39,    40,    41,    42,    18,    19,    56,    57,    58,    59,
      20,    21,    54,    55,    75,   105,   100,   105,   105,   105,
     105,   105,   105,   105,   105,   105,   105,   105,    23,    22,
      23,    45,    27,    31,    24,   122,   126,    32,    82,   101,
     130,   131,    24,   105,   107,   107,   108,   108,   108,   108,
     108,   108,   109,   109,   110,   110,   110,   110,   111,   111,
     111,   111,    26,   102,   104,   105,    46,   105,   105,    87,
      33,    32,   113,   116,   105,    75,    32,    27,    46,    24,
      31,    22,    24,    82,    90,    91,    92,    46,    22,    25,
      77,    78,    79,    99,   101,   103,   117,    24,    26,    22,
     128,   105,   105,    25,    32,    24,    31,    84,   105,   114,
      27,    27,    27,    27,   123,    10,   105,   105,   133,    95,
      22,    88,    92,    27,    75,    25,    23,    27,    35,    36,
      96,    97,   105,    25,    26,   124,   105,   129,    33,    44,
      26,    97,    75,   115,    75,    24,    32,   101,   132,    98,
      75,    89,     7,   118,    26,    27,    48,    49,    24,    44,
      26,    25,   112,    25,    75,   119,    75,    75,    26,    26
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_uint8 yyr1[] =
{
       0,    72,    74,    73,    75,    75,    75,    76,    76,    76,
      76,    76,    76,    76,    76,    76,    76,    76,    76,    77,
      77,    77,    77,    78,    79,    81,    80,    82,    82,    82,
      82,    82,    82,    82,    82,    82,    82,    82,    83,    84,
      83,    85,    85,    85,    85,    87,    88,    89,    86,    90,
      90,    91,    91,    92,    92,    94,    95,    93,    96,    96,
      98,    97,    97,   100,    99,   101,   101,   101,   101,   101,
     101,   101,   101,   101,   101,   101,   101,   102,   102,   103,
     103,   104,   104,   105,   106,   106,   106,   106,   107,   107,
     107,   107,   107,   107,   107,   108,   108,   108,   109,   109,
     109,   109,   109,   110,   110,   110,   110,   110,   111,   111,
     111,   111,   111,   111,   111,   111,   111,   111,   111,   111,
     111,   113,   114,   115,   112,   116,   112,   117,   117,   117,
     117,   117,   117,   118,   119,   118,   118,   121,   122,   123,
     124,   120,   125,   126,   120,   127,   128,   129,   120,   130,
     130,   131,   131,   131,   132,   132,   132,   132,   133,   133
};

/* YYR2[RULE-NUM] -- Number of symbols on the right-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr2[] =
{
       0,     2,     0,     2,     0,     1,     2,     1,     2,     1,
       1,     1,     1,     2,     2,     1,     1,     2,     1,     2,
       2,     2,     2,     2,     2,     0,     4,     1,     1,     1,
       1,     1,     1,     2,     2,     2,     2,     2,     3,     0,
       7,     1,     3,     3,     5,     0,     0,     0,    11,     0,
       1,     1,     3,     2,     4,     0,     0,     9,     1,     2,
       0,     5,     3,     0,     5,     3,     3,     3,     3,     3,
       3,     3,     3,     3,     3,     3,     6,     0,     1,     1,
       2,     1,     3,     1,     1,     3,     3,     2,     1,     3,
       3,     3,     3,     3,     3,     1,     3,     3,     1,     3,
       3,     3,     3,     1,     3,     3,     3,     3,     1,     2,
       2,     4,     1,     1,     1,     1,     1,     2,     2,     1,
       3,     0,     0,     0,    11,     0,     6,     2,     1,     1,
       2,     2,     2,     0,     0,     5,     2,     0,     0,     0,
       0,    11,     0,     0,    11,     0,     0,     0,    14,     2,
       4,     0,     1,     1,     0,     1,     2,     2,     0,     1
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
#line 1517 "src/y.tab.c"
    break;

  case 3: /* program: $@1 statements  */
#line 73 "src/parser.y"
    { 
   
        // print_symbol_table(symbol_table);
    }
#line 1526 "src/y.tab.c"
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
#line 1542 "src/y.tab.c"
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
#line 1558 "src/y.tab.c"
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
#line 1574 "src/y.tab.c"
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
#line 1590 "src/y.tab.c"
    break;

  case 23: /* continue_statement: CONTINUE SEMICOLON  */
#line 151 "src/parser.y"
        {
            if (!in_loop) {
                yyerror("Continue statement used outside of loop");
            }
        }
#line 1600 "src/y.tab.c"
    break;

  case 24: /* break_statement: BREAK SEMICOLON  */
#line 160 "src/parser.y"
        {
            if (!in_loop && !in_switch) {
                yyerror("Break statement used outside of loop or switch");
            } else if (in_switch) {
                // Get the end label of the current switch
                char* switch_end_label = get_latest_end_label();
                if (switch_end_label != NULL) {
                    emit_jmp(switch_end_label);
                } else {
                    printf("ERROR: Switch end label is NULL in break statement\n");
                    emit_jmp("EndSwitch"); // Fallback
                }
            } else { //TODO:
                char* loop_end_label = get_latest_end_label();
                if (loop_end_label != NULL) {
                    emit_jmp(loop_end_label);
                } else {
                    printf("ERROR: Loop end label is NULL in break statement\n");
                    emit_jmp("EndLoop"); // Fallback
                }
            }
        }
#line 1627 "src/y.tab.c"
    break;

  case 25: /* $@2: %empty  */
#line 185 "src/parser.y"
     { 
         enter_scope(symbol_table); 
     }
#line 1635 "src/y.tab.c"
    break;

  case 26: /* block: LBRACE $@2 statements RBRACE  */
#line 189 "src/parser.y"
     { 
         exit_scope(symbol_table); 
     }
#line 1643 "src/y.tab.c"
    break;

  case 27: /* type: INT  */
#line 195 "src/parser.y"
            { (yyval.dtype) = TYPE_INT; current_type = TYPE_INT; }
#line 1649 "src/y.tab.c"
    break;

  case 28: /* type: FLOAT  */
#line 196 "src/parser.y"
            { (yyval.dtype) = TYPE_FLOAT; current_type = TYPE_FLOAT; }
#line 1655 "src/y.tab.c"
    break;

  case 29: /* type: CHAR  */
#line 197 "src/parser.y"
            { (yyval.dtype) = TYPE_CHAR; current_type = TYPE_CHAR; }
#line 1661 "src/y.tab.c"
    break;

  case 30: /* type: VOID  */
#line 198 "src/parser.y"
            { (yyval.dtype) = TYPE_VOID; current_type = TYPE_VOID; }
#line 1667 "src/y.tab.c"
    break;

  case 31: /* type: BOOL  */
#line 199 "src/parser.y"
            { (yyval.dtype) = TYPE_BOOL; current_type = TYPE_BOOL; }
#line 1673 "src/y.tab.c"
    break;

  case 32: /* type: STRING  */
#line 200 "src/parser.y"
             { (yyval.dtype) = TYPE_STRING; current_type = TYPE_STRING; }
#line 1679 "src/y.tab.c"
    break;

  case 33: /* type: CONST INT  */
#line 201 "src/parser.y"
                  { (yyval.dtype) = TYPE_INT; current_type = TYPE_INT; is_constant = 1; }
#line 1685 "src/y.tab.c"
    break;

  case 34: /* type: CONST FLOAT  */
#line 202 "src/parser.y"
                  { (yyval.dtype) = TYPE_FLOAT; current_type = TYPE_FLOAT; is_constant = 1; }
#line 1691 "src/y.tab.c"
    break;

  case 35: /* type: CONST CHAR  */
#line 203 "src/parser.y"
                  { (yyval.dtype) = TYPE_CHAR; current_type = TYPE_CHAR; is_constant = 1; }
#line 1697 "src/y.tab.c"
    break;

  case 36: /* type: CONST BOOL  */
#line 204 "src/parser.y"
                   { (yyval.dtype) = TYPE_BOOL; current_type = TYPE_BOOL; is_constant = 1; }
#line 1703 "src/y.tab.c"
    break;

  case 37: /* type: CONST STRING  */
#line 205 "src/parser.y"
                   { (yyval.dtype) = TYPE_STRING; current_type = TYPE_STRING; is_constant = 1; }
#line 1709 "src/y.tab.c"
    break;

  case 39: /* $@3: %empty  */
#line 210 "src/parser.y"
           {
               add_array_declaration((yyvsp[-3].sval), (yyvsp[-4].dtype), (yyvsp[-1].ival));
           }
#line 1717 "src/y.tab.c"
    break;

  case 41: /* declaration_list: ID  */
#line 218 "src/parser.y"
           {
               add_variable_declaration((yyvsp[0].sval), current_type);
           }
#line 1725 "src/y.tab.c"
    break;

  case 42: /* declaration_list: ID ASSIGN expression  */
#line 222 "src/parser.y"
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
#line 1747 "src/y.tab.c"
    break;

  case 43: /* declaration_list: declaration_list COMMA ID  */
#line 240 "src/parser.y"
           {
               add_variable_declaration((yyvsp[0].sval), current_type);
           }
#line 1755 "src/y.tab.c"
    break;

  case 44: /* declaration_list: declaration_list COMMA ID ASSIGN expression  */
#line 244 "src/parser.y"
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
#line 1777 "src/y.tab.c"
    break;

  case 45: /* $@4: %empty  */
#line 265 "src/parser.y"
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
#line 1795 "src/y.tab.c"
    break;

  case 46: /* $@5: %empty  */
#line 279 "src/parser.y"
          {
              store_param_count(symbol_table, (yyvsp[-4].sval), current_param_count);
          }
#line 1803 "src/y.tab.c"
    break;

  case 47: /* $@6: %empty  */
#line 283 "src/parser.y"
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
#line 1826 "src/y.tab.c"
    break;

  case 48: /* function_declaration: type ID LPAREN $@4 parameter_list RPAREN $@5 LBRACE statements $@6 RBRACE  */
#line 302 "src/parser.y"
          {
              exit_scope(symbol_table);
          }
#line 1834 "src/y.tab.c"
    break;

  case 53: /* parameter: type ID  */
#line 318 "src/parser.y"
          {
              add_parameter((yyvsp[0].sval), (yyvsp[-1].dtype));
              current_param_count++; 
          }
#line 1843 "src/y.tab.c"
    break;

  case 54: /* parameter: type ID ASSIGN expression  */
#line 323 "src/parser.y"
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
#line 1869 "src/y.tab.c"
    break;

  case 55: /* $@7: %empty  */
#line 348 "src/parser.y"
               {
            // Generate the end label for the switch
            char* end_label = generate_label("EndSwitch");
            (yyvsp[0].sval) = strdup(end_label); // Store it for later use
            
            // IMPORTANT: Also store it in the global variable for case items to access
            set_latest_end_label(end_label);
            
            in_switch++; // Enter switch
        }
#line 1884 "src/y.tab.c"
    break;

  case 56: /* $@8: %empty  */
#line 358 "src/parser.y"
        { 
            enter_scope(symbol_table);
        }
#line 1892 "src/y.tab.c"
    break;

  case 57: /* switch_statement: SWITCH $@7 LPAREN expression RPAREN LBRACE $@8 case_list RBRACE  */
#line 363 "src/parser.y"
        { 
            exit_scope(symbol_table);
            
            // Place the end switch label
            emit_label((yyvsp[-8].sval));
            
            // Free allocated memory
            free((yyvsp[-8].sval));
            free_latest_end_label(); // Clean up global variable
            in_switch--; // Exit switch
        }
#line 1908 "src/y.tab.c"
    break;

  case 60: /* $@9: %empty  */
#line 383 "src/parser.y"
                    {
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
#line 1926 "src/y.tab.c"
    break;

  case 61: /* case_item: CASE NUMBER $@9 COLON statements  */
#line 396 "src/parser.y"
        {
            // After case body, jump to end of switch
            char* switch_end_label = get_latest_end_label();
            
            // IMPORTANT: Add the end label to the JMP instruction
            if (switch_end_label != NULL) {
                emit_jmp(switch_end_label);
                printf("DEBUG: Emitting jump to switch end: %s\n", switch_end_label);
            } else {
                printf("ERROR: Switch end label is NULL\n");
                emit_jmp("EndSwitch"); // Fallback
            }
            
            // Place the false label for the next case
            emit_label((yyvsp[-3].sval));
            
            free((yyvsp[-3].sval));
        }
#line 1949 "src/y.tab.c"
    break;

  case 62: /* case_item: DEFAULT COLON statements  */
#line 415 "src/parser.y"
        {
            // No jump needed for default case - it's the last one
            // Default case falls through to the end of the switch
        }
#line 1958 "src/y.tab.c"
    break;

  case 63: /* $@10: %empty  */
#line 422 "src/parser.y"
      {
          current_arg_count = 0;
      }
#line 1966 "src/y.tab.c"
    break;

  case 64: /* function_call: ID LPAREN $@10 argument_list RPAREN  */
#line 426 "src/parser.y"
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
#line 2019 "src/y.tab.c"
    break;

  case 65: /* assignment: ID ASSIGN expression  */
#line 477 "src/parser.y"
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
#line 2050 "src/y.tab.c"
    break;

  case 66: /* assignment: ID PLUS_ASSIGN expression  */
#line 504 "src/parser.y"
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
#line 2079 "src/y.tab.c"
    break;

  case 67: /* assignment: ID MINUS_ASSIGN expression  */
#line 529 "src/parser.y"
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
#line 2105 "src/y.tab.c"
    break;

  case 68: /* assignment: ID MUL_ASSIGN expression  */
#line 551 "src/parser.y"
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
#line 2131 "src/y.tab.c"
    break;

  case 69: /* assignment: ID DIV_ASSIGN expression  */
#line 573 "src/parser.y"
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
#line 2157 "src/y.tab.c"
    break;

  case 70: /* assignment: ID MOD_ASSIGN expression  */
#line 595 "src/parser.y"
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
#line 2183 "src/y.tab.c"
    break;

  case 71: /* assignment: ID AND_ASSIGN expression  */
#line 617 "src/parser.y"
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
#line 2209 "src/y.tab.c"
    break;

  case 72: /* assignment: ID OR_ASSIGN expression  */
#line 639 "src/parser.y"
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
#line 2235 "src/y.tab.c"
    break;

  case 73: /* assignment: ID XOR_ASSIGN expression  */
#line 661 "src/parser.y"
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
#line 2261 "src/y.tab.c"
    break;

  case 74: /* assignment: ID LSHIFT_ASSIGN expression  */
#line 683 "src/parser.y"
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
#line 2287 "src/y.tab.c"
    break;

  case 75: /* assignment: ID RSHIFT_ASSIGN expression  */
#line 705 "src/parser.y"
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
#line 2313 "src/y.tab.c"
    break;

  case 76: /* assignment: ID LBRACKET expression RBRACKET ASSIGN expression  */
#line 727 "src/parser.y"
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
#line 2344 "src/y.tab.c"
    break;

  case 79: /* return_statement: RETURN  */
#line 761 "src/parser.y"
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
#line 2361 "src/y.tab.c"
    break;

  case 80: /* return_statement: RETURN expression  */
#line 774 "src/parser.y"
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
#line 2387 "src/y.tab.c"
    break;

  case 81: /* arguments: expression  */
#line 799 "src/parser.y"
          {
              current_arg_count = 1; 
              current_arg_types[0] = (yyvsp[0].dtype);

          }
#line 2397 "src/y.tab.c"
    break;

  case 82: /* arguments: arguments COMMA expression  */
#line 805 "src/parser.y"
          {
              current_arg_types[current_arg_count] = (yyvsp[0].dtype); 


              current_arg_count++;
          }
#line 2408 "src/y.tab.c"
    break;

  case 84: /* logic_expression: rel_expression  */
#line 819 "src/parser.y"
                         { (yyval.dtype) = (yyvsp[0].dtype); }
#line 2414 "src/y.tab.c"
    break;

  case 85: /* logic_expression: logic_expression AND rel_expression  */
#line 821 "src/parser.y"
          {
              emit(OP_LOGICAL_AND, NULL, NULL, NULL);
              
              if ((yyvsp[-2].dtype) != TYPE_BOOL || (yyvsp[0].dtype) != TYPE_BOOL) {
                  char err_msg[100];
                  sprintf(err_msg, "Logical AND operation requires boolean operands");
                  yyerror(err_msg);
              }
              (yyval.dtype) = TYPE_BOOL;
          }
#line 2429 "src/y.tab.c"
    break;

  case 86: /* logic_expression: logic_expression OR rel_expression  */
#line 832 "src/parser.y"
          {
              emit(OP_LOGICAL_OR, NULL, NULL, NULL);
              
              if ((yyvsp[-2].dtype) != TYPE_BOOL || (yyvsp[0].dtype) != TYPE_BOOL) {
                  char err_msg[100];
                  sprintf(err_msg, "Logical OR operation requires boolean operands");
                  yyerror(err_msg);
              }
              (yyval.dtype) = TYPE_BOOL;
          }
#line 2444 "src/y.tab.c"
    break;

  case 87: /* logic_expression: NOT rel_expression  */
#line 843 "src/parser.y"
          {
              emit(OP_NOT, NULL, NULL, NULL);
              
              if ((yyvsp[0].dtype) != TYPE_BOOL) {
                  char err_msg[100];
                  sprintf(err_msg, "Logical NOT operation requires boolean operand");
                  yyerror(err_msg);
              }
              (yyval.dtype) = TYPE_BOOL;  // Essential: Set the result type to BOOL
          }
#line 2459 "src/y.tab.c"
    break;

  case 89: /* rel_expression: rel_expression EQ arith_expression  */
#line 857 "src/parser.y"
              { 
                  emit(OP_EQ, NULL, NULL, NULL);  
                  (yyval.dtype) = TYPE_BOOL; 
              }
#line 2468 "src/y.tab.c"
    break;

  case 90: /* rel_expression: rel_expression NE arith_expression  */
#line 862 "src/parser.y"
              { 
                  emit(OP_NE, NULL, NULL, NULL);  
                  (yyval.dtype) = TYPE_BOOL; 
              }
#line 2477 "src/y.tab.c"
    break;

  case 91: /* rel_expression: rel_expression GT arith_expression  */
#line 867 "src/parser.y"
              { 
                  emit(OP_GT, NULL, NULL, NULL); 
                  (yyval.dtype) = TYPE_BOOL; 
              }
#line 2486 "src/y.tab.c"
    break;

  case 92: /* rel_expression: rel_expression LT arith_expression  */
#line 872 "src/parser.y"
              { 
                  emit(OP_LT, NULL, NULL, NULL); 
                  (yyval.dtype) = TYPE_BOOL; 
              }
#line 2495 "src/y.tab.c"
    break;

  case 93: /* rel_expression: rel_expression GE arith_expression  */
#line 877 "src/parser.y"
              { 
                  emit(OP_GE, NULL, NULL, NULL);  
                  (yyval.dtype) = TYPE_BOOL; 
              }
#line 2504 "src/y.tab.c"
    break;

  case 94: /* rel_expression: rel_expression LE arith_expression  */
#line 882 "src/parser.y"
              { 
                  emit(OP_LE, NULL, NULL, NULL); 
                  (yyval.dtype) = TYPE_BOOL; 
              }
#line 2513 "src/y.tab.c"
    break;

  case 95: /* arith_expression: bitwise_expression  */
#line 889 "src/parser.y"
                                     { (yyval.dtype) = (yyvsp[0].dtype); }
#line 2519 "src/y.tab.c"
    break;

  case 96: /* arith_expression: arith_expression PLUS bitwise_expression  */
#line 891 "src/parser.y"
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
#line 2538 "src/y.tab.c"
    break;

  case 97: /* arith_expression: arith_expression MINUS bitwise_expression  */
#line 906 "src/parser.y"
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
#line 2555 "src/y.tab.c"
    break;

  case 99: /* bitwise_expression: bitwise_expression BITWISE_OR term  */
#line 923 "src/parser.y"
                { 
                     emit(OP_BITWISE_OR, NULL, NULL, NULL);
                    if ((yyvsp[-2].dtype) != TYPE_INT || (yyvsp[0].dtype) != TYPE_INT) {
                        yyerror("Bitwise operations require integer operands");
                    }
                    (yyval.dtype) = TYPE_INT; 
                }
#line 2567 "src/y.tab.c"
    break;

  case 100: /* bitwise_expression: bitwise_expression BITWISE_AND term  */
#line 931 "src/parser.y"
                { 
                       emit(OP_BITWISE_AND, NULL, NULL, NULL); 
                    if ((yyvsp[-2].dtype) != TYPE_INT || (yyvsp[0].dtype) != TYPE_INT) {
                        yyerror("Bitwise operations require integer operands");
                    }
                    (yyval.dtype) = TYPE_INT; 
                }
#line 2579 "src/y.tab.c"
    break;

  case 101: /* bitwise_expression: bitwise_expression LSHIFT term  */
#line 939 "src/parser.y"
                { 
                    emit(OP_LSHIFT, NULL, NULL, NULL);
                    if ((yyvsp[-2].dtype) != TYPE_INT || (yyvsp[0].dtype) != TYPE_INT) {
                        yyerror("Shift operations require integer operands");
                    }
                    (yyval.dtype) = TYPE_INT; 
                }
#line 2591 "src/y.tab.c"
    break;

  case 102: /* bitwise_expression: bitwise_expression RSHIFT term  */
#line 947 "src/parser.y"
                { 
                    emit(OP_RSHIFT, NULL, NULL, NULL); 
                    if ((yyvsp[-2].dtype) != TYPE_INT || (yyvsp[0].dtype) != TYPE_INT) {
                        yyerror("Shift operations require integer operands");
                    }
                    (yyval.dtype) = TYPE_INT; 
                }
#line 2603 "src/y.tab.c"
    break;

  case 103: /* term: factor  */
#line 955 "src/parser.y"
             { (yyval.dtype) = (yyvsp[0].dtype); }
#line 2609 "src/y.tab.c"
    break;

  case 104: /* term: term MULTIPLY factor  */
#line 957 "src/parser.y"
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
#line 2626 "src/y.tab.c"
    break;

  case 105: /* term: term DIVIDE factor  */
#line 970 "src/parser.y"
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
#line 2643 "src/y.tab.c"
    break;

  case 106: /* term: term MODULO factor  */
#line 983 "src/parser.y"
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
#line 2661 "src/y.tab.c"
    break;

  case 107: /* term: term POWER factor  */
#line 997 "src/parser.y"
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
#line 2678 "src/y.tab.c"
    break;

  case 108: /* factor: ID  */
#line 1011 "src/parser.y"
      { 
          check_variable_use((yyvsp[0].sval));
          mark_used(symbol_table, (yyvsp[0].sval));
          emit_push((yyvsp[0].sval));
          (yyval.dtype) = get_type(symbol_table, (yyvsp[0].sval));
      }
#line 2689 "src/y.tab.c"
    break;

  case 109: /* factor: INC ID  */
#line 1018 "src/parser.y"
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
#line 2717 "src/y.tab.c"
    break;

  case 110: /* factor: DEC ID  */
#line 1042 "src/parser.y"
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
#line 2746 "src/y.tab.c"
    break;

  case 111: /* factor: ID LBRACKET expression RBRACKET  */
#line 1067 "src/parser.y"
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
#line 2765 "src/y.tab.c"
    break;

  case 112: /* factor: NUMBER  */
#line 1081 "src/parser.y"
               { 
          sprintf(value_buffer, "%d", (yyvsp[0].ival));
          emit_push(value_buffer);
          (yyval.dtype) = TYPE_INT; 
      }
#line 2775 "src/y.tab.c"
    break;

  case 113: /* factor: FLOAT_LITERAL  */
#line 1086 "src/parser.y"
                       { 
          sprintf(value_buffer, "%f", (yyvsp[0].fval));
          emit_push(value_buffer);
          (yyval.dtype) = TYPE_FLOAT; 
      }
#line 2785 "src/y.tab.c"
    break;

  case 114: /* factor: CHAR_LITERAL  */
#line 1091 "src/parser.y"
                     { 
        
         sprintf(value_buffer, "%d", (int)(yyvsp[0].cval));  
    emit_push(value_buffer);
    (yyval.dtype) = TYPE_CHAR; 
            
        (yyval.dtype) = TYPE_CHAR; }
#line 2797 "src/y.tab.c"
    break;

  case 115: /* factor: STRING_LITERAL  */
#line 1098 "src/parser.y"
                        { 
          emit_push((yyvsp[0].sval));
          (yyval.dtype) = TYPE_STRING; 
      }
#line 2806 "src/y.tab.c"
    break;

  case 116: /* factor: BOOL_LITERAL  */
#line 1102 "src/parser.y"
                      { 
          sprintf(value_buffer, "%d", (yyvsp[0].ival));
          emit_push(value_buffer);
          (yyval.dtype) = TYPE_BOOL; 
      }
#line 2816 "src/y.tab.c"
    break;

  case 117: /* factor: MINUS factor  */
#line 1107 "src/parser.y"
                       { 
          emit(OP_NEG, NULL, NULL, NULL);
          (yyval.dtype) = (yyvsp[0].dtype); 
      }
#line 2825 "src/y.tab.c"
    break;

  case 118: /* factor: BITWISE_NOT factor  */
#line 1111 "src/parser.y"
                              {
          emit(OP_BITWISE_NOT, NULL, NULL, NULL);
          if ((yyvsp[0].dtype) != TYPE_INT) {
              yyerror("Bitwise NOT operator requires integer operand");
          }
          (yyval.dtype) = TYPE_INT;
      }
#line 2837 "src/y.tab.c"
    break;

  case 119: /* factor: function_call  */
#line 1118 "src/parser.y"
                      { (yyval.dtype) = (yyvsp[0].dtype); }
#line 2843 "src/y.tab.c"
    break;

  case 120: /* factor: LPAREN expression RPAREN  */
#line 1119 "src/parser.y"
                                 { (yyval.dtype) = (yyvsp[-1].dtype); }
#line 2849 "src/y.tab.c"
    break;

  case 121: /* @11: %empty  */
#line 1123 "src/parser.y"
            {
                char* false_label = generate_label("FalseLabel");
                
                (yyval.sval) = false_label;
                if_counter++;
                
                emit_jf(false_label);
            }
#line 2862 "src/y.tab.c"
    break;

  case 122: /* $@12: %empty  */
#line 1132 "src/parser.y"
            { enter_scope(symbol_table); }
#line 2868 "src/y.tab.c"
    break;

  case 123: /* @13: %empty  */
#line 1134 "src/parser.y"
            { 
                exit_scope(symbol_table);
                
                char* end_label = generate_label("EndLoop");
                emit_jmp(end_label);
                
                emit_label((yyvsp[-4].sval));
                
                (yyval.sval) = end_label;
            }
#line 2883 "src/y.tab.c"
    break;

  case 124: /* if_statement: IF LPAREN expression RPAREN @11 LBRACE $@12 statements RBRACE @13 optional_else  */
#line 1145 "src/parser.y"
            { 
                emit_label((yyvsp[-1].sval));
            }
#line 2891 "src/y.tab.c"
    break;

  case 125: /* @14: %empty  */
#line 1149 "src/parser.y"
            {
                char* false_label = generate_label("FalseLabel");
                
                (yyval.sval) = false_label;
                if_counter++;
                
                emit_jf(false_label);
            }
#line 2904 "src/y.tab.c"
    break;

  case 126: /* if_statement: IF LPAREN expression RPAREN @14 simple_statement  */
#line 1158 "src/parser.y"
            {
                emit_label((yyvsp[-1].sval));
            }
#line 2912 "src/y.tab.c"
    break;

  case 134: /* $@15: %empty  */
#line 1174 "src/parser.y"
               { enter_scope(symbol_table); }
#line 2918 "src/y.tab.c"
    break;

  case 135: /* optional_else: ELSE LBRACE $@15 statements RBRACE  */
#line 1176 "src/parser.y"
               { exit_scope(symbol_table); }
#line 2924 "src/y.tab.c"
    break;

  case 137: /* $@16: %empty  */
#line 1180 "src/parser.y"
                      {
                  char* start_label = generate_label("StartWhile");
                  emit_label(start_label);
                  (yyvsp[0].sval) = strdup(start_label); 
              }
#line 2934 "src/y.tab.c"
    break;

  case 138: /* $@17: %empty  */
#line 1185 "src/parser.y"
              { in_loop++; }
#line 2940 "src/y.tab.c"
    break;

  case 139: /* $@18: %empty  */
#line 1186 "src/parser.y"
                                {
                  char* false_label = generate_label("FalseLabel");
                  emit_jf(false_label);
                  (yyvsp[0].sval) = strdup(false_label); 
              }
#line 2950 "src/y.tab.c"
    break;

  case 140: /* $@19: %empty  */
#line 1191 "src/parser.y"
              { enter_scope(symbol_table); }
#line 2956 "src/y.tab.c"
    break;

  case 141: /* loop_statement: WHILE $@16 LPAREN $@17 expression RPAREN $@18 LBRACE $@19 statements RBRACE  */
#line 1193 "src/parser.y"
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
#line 2974 "src/y.tab.c"
    break;

  case 142: /* $@20: %empty  */
#line 1207 "src/parser.y"
             { 
                in_loop++; 
                char* start_label = generate_label("StartRepeatUntilLoop");
                emit_label(start_label);
                (yyvsp[0].sval) = strdup(start_label); 
            }
#line 2985 "src/y.tab.c"
    break;

  case 143: /* $@21: %empty  */
#line 1214 "src/parser.y"
              { enter_scope(symbol_table); }
#line 2991 "src/y.tab.c"
    break;

  case 144: /* loop_statement: REPEAT $@20 LBRACE $@21 statements RBRACE UNTIL LPAREN expression RPAREN SEMICOLON  */
#line 1216 "src/parser.y"
                { 
                    exit_scope(symbol_table);
                    in_loop--; 
                    
                    char* false_label = generate_label("FalseLabel");
                    emit_jf(false_label);
                    
                    emit_jmp((yyvsp[-10].sval));
                    
                    emit_label(false_label);
                    
                    free((yyvsp[-10].sval));
                }
#line 3009 "src/y.tab.c"
    break;

  case 145: /* $@22: %empty  */
#line 1230 "src/parser.y"
                { 
                    enter_scope(symbol_table);
                    in_loop++;  
                }
#line 3018 "src/y.tab.c"
    break;

  case 146: /* $@23: %empty  */
#line 1235 "src/parser.y"
                  {
                    char* start_label = generate_label("StartFor");
                    emit_label(start_label);
                    (yyvsp[-4].sval) = strdup(start_label);
                }
#line 3028 "src/y.tab.c"
    break;

  case 147: /* $@24: %empty  */
#line 1241 "src/parser.y"
                  {
                    // Generate false label to jump to when condition fails
                    char* false_label = generate_label("FalseLabel");
                    emit_jf(false_label);
                    (yyvsp[-1].sval) = strdup(false_label); 
                }
#line 3039 "src/y.tab.c"
    break;

  case 148: /* loop_statement: FOR LPAREN $@22 for_init SEMICOLON $@23 optional_expression SEMICOLON $@24 optional_assignment RPAREN LBRACE statements RBRACE  */
#line 1249 "src/parser.y"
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
#line 3058 "src/y.tab.c"
    break;

  case 149: /* for_declaration: type ID  */
#line 1266 "src/parser.y"
               {
                   add_variable_declaration((yyvsp[0].sval), (yyvsp[-1].dtype));
                    emit_pop((yyvsp[0].sval)); 
               }
#line 3067 "src/y.tab.c"
    break;

  case 150: /* for_declaration: type ID ASSIGN expression  */
#line 1271 "src/parser.y"
               {
                   add_variable_declaration((yyvsp[-2].sval), (yyvsp[-3].dtype));
                   mark_initialized(symbol_table, (yyvsp[-2].sval));
                   emit_pop((yyvsp[-2].sval));

                   if ((yyvsp[-3].dtype) != (yyvsp[0].dtype) && !((yyvsp[-3].dtype) == TYPE_FLOAT && (yyvsp[0].dtype) == TYPE_INT)) {
                       yyerror("Type mismatch in declaration");
                   }
               }
#line 3081 "src/y.tab.c"
    break;

  case 156: /* optional_assignment: ID INC  */
#line 1290 "src/parser.y"
           { /* TODO: Increment logic */ }
#line 3087 "src/y.tab.c"
    break;

  case 157: /* optional_assignment: ID DEC  */
#line 1291 "src/parser.y"
           { /* Decrement logic */ }
#line 3093 "src/y.tab.c"
    break;

  case 158: /* optional_expression: %empty  */
#line 1295 "src/parser.y"
                            { (yyval.dtype) = TYPE_INT; /* Default to true condition */ }
#line 3099 "src/y.tab.c"
    break;


#line 3103 "src/y.tab.c"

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

#line 1299 "src/parser.y"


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
