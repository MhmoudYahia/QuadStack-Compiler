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
DataType current_function_type = TYPE_VOID; 
char* current_function_name = NULL;       
int has_return_statement = 0;     

char value_buffer[100];

#line 108 "src/y.tab.c"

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
  YYSYMBOL_IF = 3,                         /* IF  */
  YYSYMBOL_ELSE = 4,                       /* ELSE  */
  YYSYMBOL_WHILE = 5,                      /* WHILE  */
  YYSYMBOL_REPEAT = 6,                     /* REPEAT  */
  YYSYMBOL_UNTIL = 7,                      /* UNTIL  */
  YYSYMBOL_FOR = 8,                        /* FOR  */
  YYSYMBOL_BREAK = 9,                      /* BREAK  */
  YYSYMBOL_INT = 10,                       /* INT  */
  YYSYMBOL_FLOAT = 11,                     /* FLOAT  */
  YYSYMBOL_CHAR = 12,                      /* CHAR  */
  YYSYMBOL_VOID = 13,                      /* VOID  */
  YYSYMBOL_RETURN = 14,                    /* RETURN  */
  YYSYMBOL_PLUS = 15,                      /* PLUS  */
  YYSYMBOL_MINUS = 16,                     /* MINUS  */
  YYSYMBOL_MULTIPLY = 17,                  /* MULTIPLY  */
  YYSYMBOL_DIVIDE = 18,                    /* DIVIDE  */
  YYSYMBOL_ASSIGN = 19,                    /* ASSIGN  */
  YYSYMBOL_LPAREN = 20,                    /* LPAREN  */
  YYSYMBOL_RPAREN = 21,                    /* RPAREN  */
  YYSYMBOL_LBRACE = 22,                    /* LBRACE  */
  YYSYMBOL_RBRACE = 23,                    /* RBRACE  */
  YYSYMBOL_SEMICOLON = 24,                 /* SEMICOLON  */
  YYSYMBOL_BOOL = 25,                      /* BOOL  */
  YYSYMBOL_STRING = 26,                    /* STRING  */
  YYSYMBOL_BOOL_LITERAL = 27,              /* BOOL_LITERAL  */
  YYSYMBOL_COMMA = 28,                     /* COMMA  */
  YYSYMBOL_ID = 29,                        /* ID  */
  YYSYMBOL_NUMBER = 30,                    /* NUMBER  */
  YYSYMBOL_SWITCH = 31,                    /* SWITCH  */
  YYSYMBOL_CASE = 32,                      /* CASE  */
  YYSYMBOL_DEFAULT = 33,                   /* DEFAULT  */
  YYSYMBOL_EQ = 34,                        /* EQ  */
  YYSYMBOL_LT = 35,                        /* LT  */
  YYSYMBOL_GT = 36,                        /* GT  */
  YYSYMBOL_LE = 37,                        /* LE  */
  YYSYMBOL_GE = 38,                        /* GE  */
  YYSYMBOL_NE = 39,                        /* NE  */
  YYSYMBOL_CONST = 40,                     /* CONST  */
  YYSYMBOL_AND = 41,                       /* AND  */
  YYSYMBOL_OR = 42,                        /* OR  */
  YYSYMBOL_NOT = 43,                       /* NOT  */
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
  YYSYMBOL_YYACCEPT = 61,                  /* $accept  */
  YYSYMBOL_program = 62,                   /* program  */
  YYSYMBOL_63_1 = 63,                      /* $@1  */
  YYSYMBOL_statements = 64,                /* statements  */
  YYSYMBOL_statement = 65,                 /* statement  */
  YYSYMBOL_increment_statement = 66,       /* increment_statement  */
  YYSYMBOL_continue_statement = 67,        /* continue_statement  */
  YYSYMBOL_break_statement = 68,           /* break_statement  */
  YYSYMBOL_block = 69,                     /* block  */
  YYSYMBOL_70_2 = 70,                      /* $@2  */
  YYSYMBOL_type = 71,                      /* type  */
  YYSYMBOL_declaration = 72,               /* declaration  */
  YYSYMBOL_73_3 = 73,                      /* $@3  */
  YYSYMBOL_74_4 = 74,                      /* $@4  */
  YYSYMBOL_75_5 = 75,                      /* $@5  */
  YYSYMBOL_76_6 = 76,                      /* $@6  */
  YYSYMBOL_function_declaration = 77,      /* function_declaration  */
  YYSYMBOL_78_7 = 78,                      /* $@7  */
  YYSYMBOL_79_8 = 79,                      /* $@8  */
  YYSYMBOL_80_9 = 80,                      /* $@9  */
  YYSYMBOL_parameter_list = 81,            /* parameter_list  */
  YYSYMBOL_parameters = 82,                /* parameters  */
  YYSYMBOL_parameter = 83,                 /* parameter  */
  YYSYMBOL_switch_statement = 84,          /* switch_statement  */
  YYSYMBOL_85_10 = 85,                     /* $@10  */
  YYSYMBOL_case_list = 86,                 /* case_list  */
  YYSYMBOL_case_item = 87,                 /* case_item  */
  YYSYMBOL_function_call = 88,             /* function_call  */
  YYSYMBOL_89_11 = 89,                     /* $@11  */
  YYSYMBOL_assignment = 90,                /* assignment  */
  YYSYMBOL_argument_list = 91,             /* argument_list  */
  YYSYMBOL_return_statement = 92,          /* return_statement  */
  YYSYMBOL_arguments = 93,                 /* arguments  */
  YYSYMBOL_expression = 94,                /* expression  */
  YYSYMBOL_logic_expression = 95,          /* logic_expression  */
  YYSYMBOL_rel_expression = 96,            /* rel_expression  */
  YYSYMBOL_arith_expression = 97,          /* arith_expression  */
  YYSYMBOL_bitwise_expression = 98,        /* bitwise_expression  */
  YYSYMBOL_term = 99,                      /* term  */
  YYSYMBOL_factor = 100,                   /* factor  */
  YYSYMBOL_if_statement = 101,             /* if_statement  */
  YYSYMBOL_102_12 = 102,                   /* @12  */
  YYSYMBOL_103_13 = 103,                   /* $@13  */
  YYSYMBOL_104_14 = 104,                   /* @14  */
  YYSYMBOL_optional_else = 105,            /* optional_else  */
  YYSYMBOL_106_15 = 106,                   /* $@15  */
  YYSYMBOL_loop_statement = 107,           /* loop_statement  */
  YYSYMBOL_108_16 = 108,                   /* @16  */
  YYSYMBOL_109_17 = 109,                   /* $@17  */
  YYSYMBOL_110_18 = 110,                   /* @18  */
  YYSYMBOL_111_19 = 111,                   /* $@19  */
  YYSYMBOL_112_20 = 112,                   /* $@20  */
  YYSYMBOL_113_21 = 113,                   /* $@21  */
  YYSYMBOL_114_22 = 114,                   /* $@22  */
  YYSYMBOL_for_declaration = 115,          /* for_declaration  */
  YYSYMBOL_for_init = 116,                 /* for_init  */
  YYSYMBOL_optional_assignment = 117,      /* optional_assignment  */
  YYSYMBOL_optional_expression = 118       /* optional_expression  */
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
typedef yytype_uint8 yy_state_t;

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
#define YYLAST   454

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  61
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  58
/* YYNRULES -- Number of rules.  */
#define YYNRULES  132
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  235

/* YYMAXUTOK -- Last valid token kind.  */
#define YYMAXUTOK   315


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
      55,    56,    57,    58,    59,    60
};

#if YYDEBUG
/* YYRLINE[YYN] -- Source line where rule number YYN was defined.  */
static const yytype_int16 yyrline[] =
{
       0,    61,    61,    61,    72,    73,    76,    77,    78,    79,
      80,    81,    82,    83,    84,    85,    86,    87,    93,   105,
     117,   129,   143,   152,   161,   160,   171,   172,   173,   174,
     175,   176,   177,   178,   179,   180,   181,   185,   184,   190,
     194,   189,   211,   210,   219,   229,   233,   218,   249,   251,
     255,   256,   260,   268,   267,   280,   281,   285,   286,   291,
     290,   341,   368,   397,   398,   402,   413,   436,   441,   449,
     452,   453,   465,   477,   489,   490,   495,   500,   505,   510,
     515,   523,   524,   539,   555,   556,   564,   572,   580,   589,
     590,   603,   616,   630,   644,   651,   666,   671,   676,   677,
     681,   686,   690,   691,   695,   708,   710,   694,   729,   731,
     730,   734,   737,   742,   743,   748,   737,   758,   760,   757,
     767,   766,   781,   785,   796,   797,   798,   801,   803,   804,
     805,   809,   810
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
  "\"end of file\"", "error", "\"invalid token\"", "IF", "ELSE", "WHILE",
  "REPEAT", "UNTIL", "FOR", "BREAK", "INT", "FLOAT", "CHAR", "VOID",
  "RETURN", "PLUS", "MINUS", "MULTIPLY", "DIVIDE", "ASSIGN", "LPAREN",
  "RPAREN", "LBRACE", "RBRACE", "SEMICOLON", "BOOL", "STRING",
  "BOOL_LITERAL", "COMMA", "ID", "NUMBER", "SWITCH", "CASE", "DEFAULT",
  "EQ", "LT", "GT", "LE", "GE", "NE", "CONST", "AND", "OR", "NOT", "COLON",
  "LBRACKET", "RBRACKET", "ARROW", "INC", "DEC", "TERNARY",
  "FLOAT_LITERAL", "CHAR_LITERAL", "STRING_LITERAL", "MODULO", "POWER",
  "LSHIFT", "RSHIFT", "BITWISE_OR", "BITWISE_AND", "CONTINUE", "$accept",
  "program", "$@1", "statements", "statement", "increment_statement",
  "continue_statement", "break_statement", "block", "$@2", "type",
  "declaration", "$@3", "$@4", "$@5", "$@6", "function_declaration", "$@7",
  "$@8", "$@9", "parameter_list", "parameters", "parameter",
  "switch_statement", "$@10", "case_list", "case_item", "function_call",
  "$@11", "assignment", "argument_list", "return_statement", "arguments",
  "expression", "logic_expression", "rel_expression", "arith_expression",
  "bitwise_expression", "term", "factor", "if_statement", "@12", "$@13",
  "@14", "optional_else", "$@15", "loop_statement", "@16", "$@17", "@18",
  "$@19", "$@20", "$@21", "$@22", "for_declaration", "for_init",
  "optional_assignment", "optional_expression", YY_NULLPTR
};

static const char *
yysymbol_name (yysymbol_kind_t yysymbol)
{
  return yytname[yysymbol];
}
#endif

#define YYPACT_NINF (-83)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-40)

#define yytable_value_is_error(Yyn) \
  0

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
     -83,    12,    82,   -83,    -1,   -83,   -83,    10,    22,   -83,
     -83,   -83,   -83,   117,   -83,   -83,   -83,    -6,    29,   141,
      31,    35,    46,    82,   -83,    55,   -83,   -83,   -83,    39,
     -83,   -83,   -83,    56,    60,    73,   -83,   -83,   117,    78,
      77,   -83,   -83,     4,   117,   -83,    41,   -83,     4,   -83,
     -83,   -83,   -83,   -83,   -24,   153,     7,   118,   -10,   -83,
      82,   117,   -83,   117,   -83,   -83,   117,   -83,   -83,   -83,
     -83,   -83,   -83,   -83,   -83,   -83,   -83,    -4,   -83,   -83,
     -83,    80,   -83,   -83,    25,   -83,    81,   117,   153,     4,
       4,     4,     4,     4,     4,     4,     4,     4,     4,     4,
       4,     4,     4,     4,     4,     4,     4,   229,   -83,   117,
      57,    88,   -83,    84,    86,    93,   -83,   117,    82,    21,
      89,   -83,   -83,    91,   -83,    71,   153,   153,     7,     7,
       7,     7,     7,     7,   118,   118,   -10,   -10,   -10,   -10,
     -83,   -83,   -83,   -83,   -83,    99,    95,   -83,   102,   104,
     146,    83,   -83,   117,   110,   113,   262,   116,   117,   -83,
     -83,   117,   117,   -83,   107,   119,   115,   -83,   -83,   -83,
     -83,   -83,   134,   117,   -83,   125,   -83,   -83,    -7,   -83,
     -83,   146,   138,   139,    82,   142,   158,   -83,   151,   155,
     137,    44,   -83,   161,   -83,   -83,   -83,   295,   -83,   117,
      33,   -83,   163,   149,    82,   -83,   -83,    82,   -83,    82,
     173,   -83,   -83,   174,    82,    82,    82,   195,   328,   177,
      82,    82,   181,     6,   -83,   -83,   -83,   361,   -83,   -83,
     -83,   -83,    82,   394,   -83
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_uint8 yydefact[] =
{
       2,     0,     0,     1,     0,   112,   117,     0,     0,    26,
      27,    28,    29,    65,    24,    30,    31,     0,     0,     0,
       0,     0,     0,     3,     4,     0,    15,    14,    17,     0,
       6,    11,     9,     0,     0,     0,     8,    10,     0,     0,
       0,   120,    23,     0,     0,   100,    94,    96,     0,    97,
      98,    99,   102,    66,    69,    70,    74,    81,    84,    89,
       0,     0,    59,     0,    18,    19,     0,    32,    33,    34,
      35,    36,    20,    21,    22,     5,    16,    37,    12,     7,
      13,     0,   113,   118,   124,   101,     0,     0,    73,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,    61,    63,
       0,     0,    44,     0,     0,     0,   104,     0,     0,     0,
       0,   125,   126,     0,   103,     0,    71,    72,    75,    78,
      77,    80,    79,    76,    82,    83,    87,    88,    85,    86,
      90,    91,    92,    93,    25,     0,    64,    67,     0,     0,
      48,     0,    38,     0,     0,     0,     0,   122,   131,    95,
      60,     0,     0,    53,     0,     0,    49,    50,    42,    40,
     105,   114,     0,     0,   132,     0,    68,    62,     0,    52,
      45,     0,     0,     0,     0,     0,     0,   123,   127,     0,
       0,     0,    55,     0,    51,    43,    41,     0,   115,     0,
       0,   128,     0,     0,     0,    54,    56,     0,   106,     0,
       0,   129,   130,     0,     0,    58,    46,   108,     0,     0,
       0,    57,     0,     0,   107,   116,   119,     0,    47,   109,
     111,   121,     0,     0,   110
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
     -83,   -83,   -83,   -59,   -18,   -83,   -83,   -83,   -83,   -83,
     -81,   -83,   -83,   -83,   -83,   -83,   -83,   -83,   -83,   -83,
     -83,   -83,    27,   -83,   -83,   -83,    15,    -2,   -83,   -82,
     -83,   -83,   -83,   -34,   -83,   -42,   154,   -35,   121,   -32,
     -13,   -83,   -83,   -83,   -83,   -83,   -83,   -83,   -83,   -83,
     -83,   -83,   -83,   -83,   -83,   -83,   -83,   -83
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_uint8 yydefgoto[] =
{
       0,     1,     2,    23,    24,    25,    26,    27,    28,    60,
      29,    30,   114,   115,   183,   182,    31,   150,   193,   222,
     165,   166,   167,    32,   178,   191,   192,    52,   109,    34,
     145,    35,   146,    53,    54,    55,    56,    57,    58,    59,
      36,   154,   184,   217,   224,   232,    37,    39,   117,   185,
     209,    40,   118,    84,   122,   123,   202,   175
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_int16 yytable[] =
{
      33,   107,   121,   120,    81,    75,    88,   103,   104,     4,
      86,    85,     3,    61,    62,   -39,   112,    89,    90,    38,
      43,    33,    97,    98,    44,   189,   190,   108,   229,   110,
      41,    45,   111,    46,    47,     9,    10,    11,    12,    63,
      61,   113,    64,    65,   105,   106,    42,   126,   127,    66,
      15,    16,    61,   125,   119,    49,    50,    51,    33,   156,
      72,    62,   134,   135,    73,    19,    63,   205,    77,   164,
      74,   140,   141,   142,   143,   147,   189,   190,    63,    76,
      78,   211,   212,   155,    79,     4,    87,     5,     6,    75,
       7,     8,     9,    10,    11,    12,    13,    80,    82,    83,
     164,   116,   124,   148,    14,    33,   201,    15,    16,   149,
     152,    17,   153,    18,   151,   158,    33,   159,   157,   169,
     160,   162,    19,   161,   174,   197,   163,   176,   177,   168,
      20,    21,   170,    43,   171,   173,   179,    44,    75,   187,
     180,   186,    22,   181,    45,   215,    46,    47,   216,   188,
     218,    67,    68,    69,    33,   221,     9,    10,    11,    12,
      48,   227,   195,   196,   198,   210,    70,    71,    49,    50,
      51,    15,    16,   233,    99,   100,   101,   102,   199,    75,
     200,   204,    33,   207,   213,   203,    19,    91,    92,    93,
      94,    95,    96,   214,   219,    33,   220,    75,    75,   223,
      75,   226,    33,    75,   228,    33,   206,    33,   194,    75,
     230,     0,    33,    33,    33,    75,    33,     0,    33,    33,
     136,   137,   138,   139,     0,    33,     0,     0,     0,     0,
      33,    33,     4,     0,     5,     6,     0,     7,     8,     9,
      10,    11,    12,    13,     0,   128,   129,   130,   131,   132,
     133,    14,   144,     0,    15,    16,     0,     0,    17,     0,
      18,     0,     0,     0,     0,     4,     0,     5,     6,    19,
       7,     8,     9,    10,    11,    12,    13,    20,    21,     0,
       0,     0,     0,     0,    14,   172,     0,    15,    16,    22,
       0,    17,     0,    18,     0,     0,     0,     0,     4,     0,
       5,     6,    19,     7,     8,     9,    10,    11,    12,    13,
      20,    21,     0,     0,     0,     0,     0,    14,   208,     0,
      15,    16,    22,     0,    17,     0,    18,     0,     0,     0,
       0,     4,     0,     5,     6,    19,     7,     8,     9,    10,
      11,    12,    13,    20,    21,     0,     0,     0,     0,     0,
      14,   225,     0,    15,    16,    22,     0,    17,     0,    18,
       0,     0,     0,     0,     4,     0,     5,     6,    19,     7,
       8,     9,    10,    11,    12,    13,    20,    21,     0,     0,
       0,     0,     0,    14,   231,     0,    15,    16,    22,     0,
      17,     0,    18,     0,     0,     0,     0,     4,     0,     5,
       6,    19,     7,     8,     9,    10,    11,    12,    13,    20,
      21,     0,     0,     0,     0,     0,    14,   234,     0,    15,
      16,    22,     0,    17,     0,    18,     0,     0,     0,     0,
       0,     0,     0,     0,    19,     0,     0,     0,     0,     0,
       0,     0,    20,    21,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,    22
};

static const yytype_int16 yycheck[] =
{
       2,    60,    84,    84,    38,    23,    48,    17,    18,     3,
      44,    43,     0,    19,    20,    19,    20,    41,    42,    20,
      16,    23,    15,    16,    20,    32,    33,    61,    22,    63,
      20,    27,    66,    29,    30,    10,    11,    12,    13,    45,
      19,    45,    48,    49,    54,    55,    24,    89,    90,    20,
      25,    26,    19,    87,    29,    51,    52,    53,    60,   118,
      29,    20,    97,    98,    29,    40,    45,    23,    29,   150,
      24,   103,   104,   105,   106,   109,    32,    33,    45,    24,
      24,    48,    49,   117,    24,     3,    45,     5,     6,   107,
       8,     9,    10,    11,    12,    13,    14,    24,    20,    22,
     181,    21,    21,    46,    22,   107,   188,    25,    26,    21,
      24,    29,    19,    31,    30,    24,   118,    46,    29,   153,
      21,    19,    40,    28,   158,   184,    22,   161,   162,    46,
      48,    49,    22,    16,    21,    19,    29,    20,   156,   173,
      21,     7,    60,    28,    27,   204,    29,    30,   207,    24,
     209,    10,    11,    12,   156,   214,    10,    11,    12,    13,
      43,   220,    24,    24,    22,   199,    25,    26,    51,    52,
      53,    25,    26,   232,    56,    57,    58,    59,    20,   197,
      29,    44,   184,    22,    21,    30,    40,    34,    35,    36,
      37,    38,    39,    44,    21,   197,    22,   215,   216,     4,
     218,    24,   204,   221,    23,   207,   191,   209,   181,   227,
     223,    -1,   214,   215,   216,   233,   218,    -1,   220,   221,
      99,   100,   101,   102,    -1,   227,    -1,    -1,    -1,    -1,
     232,   233,     3,    -1,     5,     6,    -1,     8,     9,    10,
      11,    12,    13,    14,    -1,    91,    92,    93,    94,    95,
      96,    22,    23,    -1,    25,    26,    -1,    -1,    29,    -1,
      31,    -1,    -1,    -1,    -1,     3,    -1,     5,     6,    40,
       8,     9,    10,    11,    12,    13,    14,    48,    49,    -1,
      -1,    -1,    -1,    -1,    22,    23,    -1,    25,    26,    60,
      -1,    29,    -1,    31,    -1,    -1,    -1,    -1,     3,    -1,
       5,     6,    40,     8,     9,    10,    11,    12,    13,    14,
      48,    49,    -1,    -1,    -1,    -1,    -1,    22,    23,    -1,
      25,    26,    60,    -1,    29,    -1,    31,    -1,    -1,    -1,
      -1,     3,    -1,     5,     6,    40,     8,     9,    10,    11,
      12,    13,    14,    48,    49,    -1,    -1,    -1,    -1,    -1,
      22,    23,    -1,    25,    26,    60,    -1,    29,    -1,    31,
      -1,    -1,    -1,    -1,     3,    -1,     5,     6,    40,     8,
       9,    10,    11,    12,    13,    14,    48,    49,    -1,    -1,
      -1,    -1,    -1,    22,    23,    -1,    25,    26,    60,    -1,
      29,    -1,    31,    -1,    -1,    -1,    -1,     3,    -1,     5,
       6,    40,     8,     9,    10,    11,    12,    13,    14,    48,
      49,    -1,    -1,    -1,    -1,    -1,    22,    23,    -1,    25,
      26,    60,    -1,    29,    -1,    31,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    40,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    48,    49,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    60
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_int8 yystos[] =
{
       0,    62,    63,     0,     3,     5,     6,     8,     9,    10,
      11,    12,    13,    14,    22,    25,    26,    29,    31,    40,
      48,    49,    60,    64,    65,    66,    67,    68,    69,    71,
      72,    77,    84,    88,    90,    92,   101,   107,    20,   108,
     112,    20,    24,    16,    20,    27,    29,    30,    43,    51,
      52,    53,    88,    94,    95,    96,    97,    98,    99,   100,
      70,    19,    20,    45,    48,    49,    20,    10,    11,    12,
      25,    26,    29,    29,    24,    65,    24,    29,    24,    24,
      24,    94,    20,    22,   114,   100,    94,    45,    96,    41,
      42,    34,    35,    36,    37,    38,    39,    15,    16,    56,
      57,    58,    59,    17,    18,    54,    55,    64,    94,    89,
      94,    94,    20,    45,    73,    74,    21,   109,   113,    29,
      71,    90,   115,   116,    21,    94,    96,    96,    97,    97,
      97,    97,    97,    97,    98,    98,    99,    99,    99,    99,
     100,   100,   100,   100,    23,    91,    93,    94,    46,    21,
      78,    30,    24,    19,   102,    94,    64,    29,    24,    46,
      21,    28,    19,    22,    71,    81,    82,    83,    46,    94,
      22,    21,    23,    19,    94,   118,    94,    94,    85,    29,
      21,    28,    76,    75,   103,   110,     7,    94,    24,    32,
      33,    86,    87,    79,    83,    24,    24,    64,    22,    20,
      29,    90,   117,    30,    44,    23,    87,    22,    23,   111,
      94,    48,    49,    21,    44,    64,    64,   104,    64,    21,
      22,    64,    80,     4,   105,    23,    24,    64,    23,    22,
     101,    23,   106,    64,    23
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr1[] =
{
       0,    61,    63,    62,    64,    64,    65,    65,    65,    65,
      65,    65,    65,    65,    65,    65,    65,    65,    66,    66,
      66,    66,    67,    68,    70,    69,    71,    71,    71,    71,
      71,    71,    71,    71,    71,    71,    71,    73,    72,    74,
      75,    72,    76,    72,    78,    79,    80,    77,    81,    81,
      82,    82,    83,    85,    84,    86,    86,    87,    87,    89,
      88,    90,    90,    91,    91,    92,    92,    93,    93,    94,
      95,    95,    95,    95,    96,    96,    96,    96,    96,    96,
      96,    97,    97,    97,    98,    98,    98,    98,    98,    99,
      99,    99,    99,    99,   100,   100,   100,   100,   100,   100,
     100,   100,   100,   100,   102,   103,   104,   101,   105,   106,
     105,   105,   108,   109,   110,   111,   107,   112,   113,   107,
     114,   107,   115,   115,   116,   116,   116,   117,   117,   117,
     117,   118,   118
};

/* YYR2[RULE-NUM] -- Number of symbols on the right-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr2[] =
{
       0,     2,     0,     2,     1,     2,     1,     2,     1,     1,
       1,     1,     2,     2,     1,     1,     2,     1,     2,     2,
       2,     2,     2,     2,     0,     4,     1,     1,     1,     1,
       1,     1,     2,     2,     2,     2,     2,     0,     4,     0,
       0,     7,     0,     7,     0,     0,     0,    11,     0,     1,
       1,     3,     2,     0,     8,     1,     2,     4,     3,     0,
       5,     3,     6,     0,     1,     1,     2,     1,     3,     1,
       1,     3,     3,     2,     1,     3,     3,     3,     3,     3,
       3,     1,     3,     3,     1,     3,     3,     3,     3,     1,
       3,     3,     3,     3,     1,     4,     1,     1,     1,     1,
       1,     2,     1,     3,     0,     0,     0,    11,     0,     0,
       5,     2,     0,     0,     0,     0,    11,     0,     0,    11,
       0,    12,     2,     4,     0,     1,     1,     0,     1,     2,
       2,     0,     1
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
#line 61 "src/parser.y"
    { 
        
        symbol_table = create_symbol_table();
    }
#line 1434 "src/y.tab.c"
    break;

  case 3: /* program: $@1 statements  */
#line 66 "src/parser.y"
    { 
   
        print_symbol_table(symbol_table);
    }
#line 1443 "src/y.tab.c"
    break;

  case 18: /* increment_statement: ID INC  */
#line 94 "src/parser.y"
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
#line 1459 "src/y.tab.c"
    break;

  case 19: /* increment_statement: ID DEC  */
#line 106 "src/parser.y"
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
#line 1475 "src/y.tab.c"
    break;

  case 20: /* increment_statement: INC ID  */
#line 118 "src/parser.y"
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
#line 1491 "src/y.tab.c"
    break;

  case 21: /* increment_statement: DEC ID  */
#line 130 "src/parser.y"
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
#line 1507 "src/y.tab.c"
    break;

  case 22: /* continue_statement: CONTINUE SEMICOLON  */
#line 144 "src/parser.y"
        {
            if (!in_loop) {
                yyerror("Continue statement used outside of loop");
            }
        }
#line 1517 "src/y.tab.c"
    break;

  case 23: /* break_statement: BREAK SEMICOLON  */
#line 153 "src/parser.y"
        {
            if (!in_loop && !in_switch) {
                yyerror("Break statement used outside of loop or switch");
            }
        }
#line 1527 "src/y.tab.c"
    break;

  case 24: /* $@2: %empty  */
#line 161 "src/parser.y"
     { 
         enter_scope(symbol_table); 
     }
#line 1535 "src/y.tab.c"
    break;

  case 25: /* block: LBRACE $@2 statements RBRACE  */
#line 165 "src/parser.y"
     { 
         exit_scope(symbol_table); 
     }
#line 1543 "src/y.tab.c"
    break;

  case 26: /* type: INT  */
#line 171 "src/parser.y"
            { (yyval.dtype) = TYPE_INT; current_type = TYPE_INT; }
#line 1549 "src/y.tab.c"
    break;

  case 27: /* type: FLOAT  */
#line 172 "src/parser.y"
            { (yyval.dtype) = TYPE_FLOAT; current_type = TYPE_FLOAT; }
#line 1555 "src/y.tab.c"
    break;

  case 28: /* type: CHAR  */
#line 173 "src/parser.y"
            { (yyval.dtype) = TYPE_CHAR; current_type = TYPE_CHAR; }
#line 1561 "src/y.tab.c"
    break;

  case 29: /* type: VOID  */
#line 174 "src/parser.y"
            { (yyval.dtype) = TYPE_VOID; current_type = TYPE_VOID; }
#line 1567 "src/y.tab.c"
    break;

  case 30: /* type: BOOL  */
#line 175 "src/parser.y"
            { (yyval.dtype) = TYPE_BOOL; current_type = TYPE_BOOL; }
#line 1573 "src/y.tab.c"
    break;

  case 31: /* type: STRING  */
#line 176 "src/parser.y"
             { (yyval.dtype) = TYPE_STRING; current_type = TYPE_STRING; }
#line 1579 "src/y.tab.c"
    break;

  case 32: /* type: CONST INT  */
#line 177 "src/parser.y"
                  { (yyval.dtype) = TYPE_INT; current_type = TYPE_INT; is_constant = 1; }
#line 1585 "src/y.tab.c"
    break;

  case 33: /* type: CONST FLOAT  */
#line 178 "src/parser.y"
                  { (yyval.dtype) = TYPE_FLOAT; current_type = TYPE_FLOAT; is_constant = 1; }
#line 1591 "src/y.tab.c"
    break;

  case 34: /* type: CONST CHAR  */
#line 179 "src/parser.y"
                  { (yyval.dtype) = TYPE_CHAR; current_type = TYPE_CHAR; is_constant = 1; }
#line 1597 "src/y.tab.c"
    break;

  case 35: /* type: CONST BOOL  */
#line 180 "src/parser.y"
                   { (yyval.dtype) = TYPE_BOOL; current_type = TYPE_BOOL; is_constant = 1; }
#line 1603 "src/y.tab.c"
    break;

  case 36: /* type: CONST STRING  */
#line 181 "src/parser.y"
                   { (yyval.dtype) = TYPE_STRING; current_type = TYPE_STRING; is_constant = 1; }
#line 1609 "src/y.tab.c"
    break;

  case 37: /* $@3: %empty  */
#line 185 "src/parser.y"
           {
               add_variable_declaration((yyvsp[0].sval), (yyvsp[-1].dtype));
           }
#line 1617 "src/y.tab.c"
    break;

  case 39: /* $@4: %empty  */
#line 190 "src/parser.y"
           {
               add_variable_declaration((yyvsp[0].sval), (yyvsp[-1].dtype));
           }
#line 1625 "src/y.tab.c"
    break;

  case 40: /* $@5: %empty  */
#line 194 "src/parser.y"
           {
               mark_initialized(symbol_table, (yyvsp[-3].sval));
               emit_pop((yyvsp[-3].sval));
               if ((yyvsp[-4].dtype) != (yyvsp[0].dtype)) {
                   if ((yyvsp[-4].dtype) == TYPE_INT && (yyvsp[0].dtype) == TYPE_BOOL) {
                       printf("Note: Converting boolean value to integer at line %d\n", line_num);
                   }
                   else if ((yyvsp[-4].dtype) == TYPE_FLOAT && (yyvsp[0].dtype) == TYPE_INT) {
                       printf("Note: Converting integer to float at line %d\n", line_num);
                   }
                   else {
                       yyerror("Type mismatch in declaration");
                   }
               }
           }
#line 1645 "src/y.tab.c"
    break;

  case 42: /* $@6: %empty  */
#line 211 "src/parser.y"
           {
               add_array_declaration((yyvsp[-3].sval), (yyvsp[-4].dtype), (yyvsp[-1].ival));
           }
#line 1653 "src/y.tab.c"
    break;

  case 44: /* $@7: %empty  */
#line 219 "src/parser.y"
          { 
              current_function_type = (yyvsp[-2].dtype);
              current_function_name = strdup((yyvsp[-1].sval));
              has_return_statement = 0; 
              
              add_function_declaration((yyvsp[-1].sval), (yyvsp[-2].dtype));
              enter_scope(symbol_table);
              current_param_count = 0;
          }
#line 1667 "src/y.tab.c"
    break;

  case 45: /* $@8: %empty  */
#line 229 "src/parser.y"
          {
              store_param_count(symbol_table, (yyvsp[-4].sval), current_param_count);
          }
#line 1675 "src/y.tab.c"
    break;

  case 46: /* $@9: %empty  */
#line 233 "src/parser.y"
          { 
            if (current_function_type != TYPE_VOID && !has_return_statement) {
                char err_msg[100];
                sprintf(err_msg, "Function '%s' has no return statement but is declared to return %s", 
                        current_function_name, data_type_to_string(current_function_type));
                yyerror(err_msg);
            }
            
            free(current_function_name); 
          }
#line 1690 "src/y.tab.c"
    break;

  case 47: /* function_declaration: type ID LPAREN $@7 parameter_list RPAREN $@8 LBRACE statements $@9 RBRACE  */
#line 244 "src/parser.y"
          {
              exit_scope(symbol_table);
          }
#line 1698 "src/y.tab.c"
    break;

  case 52: /* parameter: type ID  */
#line 261 "src/parser.y"
          {
              add_parameter((yyvsp[0].sval), (yyvsp[-1].dtype));
              current_param_count++; 
          }
#line 1707 "src/y.tab.c"
    break;

  case 53: /* $@10: %empty  */
#line 268 "src/parser.y"
        { 
            enter_scope(symbol_table);
            in_switch++; // Enter switch
        }
#line 1716 "src/y.tab.c"
    break;

  case 54: /* switch_statement: SWITCH LPAREN expression RPAREN LBRACE $@10 case_list RBRACE  */
#line 274 "src/parser.y"
        { 
            exit_scope(symbol_table);
            in_switch--; // Exit switch
        }
#line 1725 "src/y.tab.c"
    break;

  case 59: /* $@11: %empty  */
#line 291 "src/parser.y"
      {
          current_arg_count = 0;
      }
#line 1733 "src/y.tab.c"
    break;

  case 60: /* function_call: ID LPAREN $@11 argument_list RPAREN  */
#line 295 "src/parser.y"
      {
          SymbolTableEntry *entry = lookup_symbol_all_scopes(symbol_table, (yyvsp[-4].sval));
          if (entry == NULL) {
              yyerror("Undefined function");
              (yyval.dtype) = TYPE_INT; 
          } else if (entry->symbol_type != SYM_FUNCTION) {
              yyerror("Not a function");
              (yyval.dtype) = TYPE_INT; 
          } else {
              mark_used(symbol_table, (yyvsp[-4].sval));
              
              int expected_params = get_param_count(symbol_table, (yyvsp[-4].sval));
              if (current_arg_count > expected_params) {
                  char err_msg[100];
                  sprintf(err_msg, "Too many arguments in call to function '%s': expected %d, got %d", 
                          (yyvsp[-4].sval), expected_params, current_arg_count);
                  yyerror(err_msg);
              } else if (current_arg_count < expected_params) {
                  char err_msg[100];
                  sprintf(err_msg, "Too few arguments in call to function '%s': expected %d, got %d", 
                          (yyvsp[-4].sval), expected_params, current_arg_count);
                  yyerror(err_msg);
              } else {
                  for (int i = 0; i < current_arg_count; i++) {
                      DataType expected_type = get_param_type_by_index((yyvsp[-4].sval), i);
                      if (current_arg_types[i] != expected_type) {
                          if (expected_type == TYPE_FLOAT && current_arg_types[i] == TYPE_INT) {
                              printf("Note: Converting integer to float in argument %d of function '%s'\n", 
                                     i+1, (yyvsp[-4].sval));
                          } else {
                              char err_msg[100];
                              sprintf(err_msg, "Type mismatch for argument %d in call to function '%s'", 
                                      i+1, (yyvsp[-4].sval));
                              yyerror(err_msg);
                          }
                      }
                  }
              }
              
              (yyval.dtype) = entry->data_type; 
          }
      }
#line 1780 "src/y.tab.c"
    break;

  case 61: /* assignment: ID ASSIGN expression  */
#line 342 "src/parser.y"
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
#line 1811 "src/y.tab.c"
    break;

  case 62: /* assignment: ID LBRACKET expression RBRACKET ASSIGN expression  */
#line 369 "src/parser.y"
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
#line 1842 "src/y.tab.c"
    break;

  case 65: /* return_statement: RETURN  */
#line 403 "src/parser.y"
          {
              has_return_statement = 1;
              
              if (current_function_type != TYPE_VOID) {
                  char err_msg[100];
                  sprintf(err_msg, "Function '%s' must return a value of type %s", 
                          current_function_name, data_type_to_string(current_function_type));
                  yyerror(err_msg);
              }
          }
#line 1857 "src/y.tab.c"
    break;

  case 66: /* return_statement: RETURN expression  */
#line 414 "src/parser.y"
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
          }
#line 1881 "src/y.tab.c"
    break;

  case 67: /* arguments: expression  */
#line 437 "src/parser.y"
          {
              current_arg_count = 1; 
              current_arg_types[0] = (yyvsp[0].dtype);
          }
#line 1890 "src/y.tab.c"
    break;

  case 68: /* arguments: arguments COMMA expression  */
#line 442 "src/parser.y"
          {
              current_arg_types[current_arg_count] = (yyvsp[0].dtype); 
              current_arg_count++;
          }
#line 1899 "src/y.tab.c"
    break;

  case 70: /* logic_expression: rel_expression  */
#line 452 "src/parser.y"
                         { (yyval.dtype) = (yyvsp[0].dtype); }
#line 1905 "src/y.tab.c"
    break;

  case 71: /* logic_expression: logic_expression AND rel_expression  */
#line 454 "src/parser.y"
          { 
               emit(OP_LOGICAL_AND, NULL, NULL, NULL);  

              if (((yyvsp[-2].dtype) != TYPE_BOOL && (yyvsp[-2].dtype) != TYPE_INT && (yyvsp[-2].dtype) != TYPE_FLOAT) || 
                  ((yyvsp[0].dtype) != TYPE_BOOL && (yyvsp[0].dtype) != TYPE_INT && (yyvsp[0].dtype) != TYPE_FLOAT)) {
                  yyerror("Logical operations require boolean or numeric operands");
                  (yyval.dtype) = TYPE_BOOL; 
              } else {
                  (yyval.dtype) = TYPE_BOOL; 
              }
          }
#line 1921 "src/y.tab.c"
    break;

  case 72: /* logic_expression: logic_expression OR rel_expression  */
#line 466 "src/parser.y"
          { 
                          emit(OP_LOGICAL_OR, NULL, NULL, NULL); 

              if (((yyvsp[-2].dtype) != TYPE_BOOL && (yyvsp[-2].dtype) != TYPE_INT && (yyvsp[-2].dtype) != TYPE_FLOAT) || 
                  ((yyvsp[0].dtype) != TYPE_BOOL && (yyvsp[0].dtype) != TYPE_INT && (yyvsp[0].dtype) != TYPE_FLOAT)) {
                  yyerror("Logical operations require boolean or numeric operands");
                  (yyval.dtype) = TYPE_BOOL; 
              } else {
                  (yyval.dtype) = TYPE_BOOL; 
              }
          }
#line 1937 "src/y.tab.c"
    break;

  case 73: /* logic_expression: NOT rel_expression  */
#line 478 "src/parser.y"
          { 
            emit(OP_NOT, NULL, NULL, NULL);
              if ((yyvsp[0].dtype) != TYPE_BOOL && (yyvsp[0].dtype) != TYPE_INT && (yyvsp[0].dtype) != TYPE_FLOAT) {
                  yyerror("Logical NOT requires a boolean or numeric operand");
                  (yyval.dtype) = TYPE_BOOL; 
              } else {
                  (yyval.dtype) = TYPE_BOOL; 
              }
          }
#line 1951 "src/y.tab.c"
    break;

  case 75: /* rel_expression: rel_expression EQ arith_expression  */
#line 491 "src/parser.y"
              { 
                  emit(OP_EQ, NULL, NULL, NULL);  
                  (yyval.dtype) = TYPE_BOOL; 
              }
#line 1960 "src/y.tab.c"
    break;

  case 76: /* rel_expression: rel_expression NE arith_expression  */
#line 496 "src/parser.y"
              { 
                  emit(OP_NE, NULL, NULL, NULL);  
                  (yyval.dtype) = TYPE_BOOL; 
              }
#line 1969 "src/y.tab.c"
    break;

  case 77: /* rel_expression: rel_expression GT arith_expression  */
#line 501 "src/parser.y"
              { 
                  emit(OP_GT, NULL, NULL, NULL); 
                  (yyval.dtype) = TYPE_BOOL; 
              }
#line 1978 "src/y.tab.c"
    break;

  case 78: /* rel_expression: rel_expression LT arith_expression  */
#line 506 "src/parser.y"
              { 
                  emit(OP_LT, NULL, NULL, NULL); 
                  (yyval.dtype) = TYPE_BOOL; 
              }
#line 1987 "src/y.tab.c"
    break;

  case 79: /* rel_expression: rel_expression GE arith_expression  */
#line 511 "src/parser.y"
              { 
                  emit(OP_GE, NULL, NULL, NULL);  
                  (yyval.dtype) = TYPE_BOOL; 
              }
#line 1996 "src/y.tab.c"
    break;

  case 80: /* rel_expression: rel_expression LE arith_expression  */
#line 516 "src/parser.y"
              { 
                  emit(OP_LE, NULL, NULL, NULL); 
                  (yyval.dtype) = TYPE_BOOL; 
              }
#line 2005 "src/y.tab.c"
    break;

  case 81: /* arith_expression: bitwise_expression  */
#line 523 "src/parser.y"
                                     { (yyval.dtype) = (yyvsp[0].dtype); }
#line 2011 "src/y.tab.c"
    break;

  case 82: /* arith_expression: arith_expression PLUS bitwise_expression  */
#line 525 "src/parser.y"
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
#line 2030 "src/y.tab.c"
    break;

  case 83: /* arith_expression: arith_expression MINUS bitwise_expression  */
#line 540 "src/parser.y"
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
#line 2047 "src/y.tab.c"
    break;

  case 85: /* bitwise_expression: bitwise_expression BITWISE_OR term  */
#line 557 "src/parser.y"
                { 
                     emit(OP_BITWISE_OR, NULL, NULL, NULL);
                    if ((yyvsp[-2].dtype) != TYPE_INT || (yyvsp[0].dtype) != TYPE_INT) {
                        yyerror("Bitwise operations require integer operands");
                    }
                    (yyval.dtype) = TYPE_INT; 
                }
#line 2059 "src/y.tab.c"
    break;

  case 86: /* bitwise_expression: bitwise_expression BITWISE_AND term  */
#line 565 "src/parser.y"
                { 
                       emit(OP_BITWISE_AND, NULL, NULL, NULL); 
                    if ((yyvsp[-2].dtype) != TYPE_INT || (yyvsp[0].dtype) != TYPE_INT) {
                        yyerror("Bitwise operations require integer operands");
                    }
                    (yyval.dtype) = TYPE_INT; 
                }
#line 2071 "src/y.tab.c"
    break;

  case 87: /* bitwise_expression: bitwise_expression LSHIFT term  */
#line 573 "src/parser.y"
                { 
                    emit(OP_LSHIFT, NULL, NULL, NULL);
                    if ((yyvsp[-2].dtype) != TYPE_INT || (yyvsp[0].dtype) != TYPE_INT) {
                        yyerror("Shift operations require integer operands");
                    }
                    (yyval.dtype) = TYPE_INT; 
                }
#line 2083 "src/y.tab.c"
    break;

  case 88: /* bitwise_expression: bitwise_expression RSHIFT term  */
#line 581 "src/parser.y"
                { 
                    emit(OP_RSHIFT, NULL, NULL, NULL); 
                    if ((yyvsp[-2].dtype) != TYPE_INT || (yyvsp[0].dtype) != TYPE_INT) {
                        yyerror("Shift operations require integer operands");
                    }
                    (yyval.dtype) = TYPE_INT; 
                }
#line 2095 "src/y.tab.c"
    break;

  case 89: /* term: factor  */
#line 589 "src/parser.y"
             { (yyval.dtype) = (yyvsp[0].dtype); }
#line 2101 "src/y.tab.c"
    break;

  case 90: /* term: term MULTIPLY factor  */
#line 591 "src/parser.y"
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
#line 2118 "src/y.tab.c"
    break;

  case 91: /* term: term DIVIDE factor  */
#line 604 "src/parser.y"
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
#line 2135 "src/y.tab.c"
    break;

  case 92: /* term: term MODULO factor  */
#line 617 "src/parser.y"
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
#line 2153 "src/y.tab.c"
    break;

  case 93: /* term: term POWER factor  */
#line 631 "src/parser.y"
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
#line 2170 "src/y.tab.c"
    break;

  case 94: /* factor: ID  */
#line 645 "src/parser.y"
      { 
          check_variable_use((yyvsp[0].sval));
          mark_used(symbol_table, (yyvsp[0].sval));
          emit_push((yyvsp[0].sval));
          (yyval.dtype) = get_type(symbol_table, (yyvsp[0].sval));
      }
#line 2181 "src/y.tab.c"
    break;

  case 95: /* factor: ID LBRACKET expression RBRACKET  */
#line 652 "src/parser.y"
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
#line 2200 "src/y.tab.c"
    break;

  case 96: /* factor: NUMBER  */
#line 666 "src/parser.y"
               { 
          sprintf(value_buffer, "%d", (yyvsp[0].ival));
          emit_push(value_buffer);
          (yyval.dtype) = TYPE_INT; 
      }
#line 2210 "src/y.tab.c"
    break;

  case 97: /* factor: FLOAT_LITERAL  */
#line 671 "src/parser.y"
                       { 
          sprintf(value_buffer, "%f", (yyvsp[0].fval));
          emit_push(value_buffer);
          (yyval.dtype) = TYPE_FLOAT; 
      }
#line 2220 "src/y.tab.c"
    break;

  case 98: /* factor: CHAR_LITERAL  */
#line 676 "src/parser.y"
                     { (yyval.dtype) = TYPE_CHAR; }
#line 2226 "src/y.tab.c"
    break;

  case 99: /* factor: STRING_LITERAL  */
#line 677 "src/parser.y"
                        { 
          emit_push((yyvsp[0].sval));
          (yyval.dtype) = TYPE_STRING; 
      }
#line 2235 "src/y.tab.c"
    break;

  case 100: /* factor: BOOL_LITERAL  */
#line 681 "src/parser.y"
                      { 
          sprintf(value_buffer, "%d", (yyvsp[0].ival));
          emit_push(value_buffer);
          (yyval.dtype) = TYPE_BOOL; 
      }
#line 2245 "src/y.tab.c"
    break;

  case 101: /* factor: MINUS factor  */
#line 686 "src/parser.y"
                       { 
          emit(OP_NEG, NULL, NULL, NULL);
          (yyval.dtype) = (yyvsp[0].dtype); 
      }
#line 2254 "src/y.tab.c"
    break;

  case 102: /* factor: function_call  */
#line 690 "src/parser.y"
                      { (yyval.dtype) = (yyvsp[0].dtype); }
#line 2260 "src/y.tab.c"
    break;

  case 103: /* factor: LPAREN expression RPAREN  */
#line 691 "src/parser.y"
                                 { (yyval.dtype) = (yyvsp[-1].dtype); }
#line 2266 "src/y.tab.c"
    break;

  case 104: /* @12: %empty  */
#line 695 "src/parser.y"
            {
                // Generate labels before processing blocks
                char* false_label = generate_label("FalseLabel");
                char* end_label = generate_label("EndLoop");
                
                // Store both labels
                (yyval.sval) = false_label;
                if_counter++;
                
                // If expression is false, jump to false branch
                emit_jf(false_label);
            }
#line 2283 "src/y.tab.c"
    break;

  case 105: /* $@13: %empty  */
#line 708 "src/parser.y"
            { enter_scope(symbol_table); }
#line 2289 "src/y.tab.c"
    break;

  case 106: /* @14: %empty  */
#line 710 "src/parser.y"
            { 
                exit_scope(symbol_table);
                
                // After if block, jump to end (skip else)
                char* end_label = generate_label("EndLoop");
                emit_jmp(end_label);
                
                // Place false label (beginning of else part)
                emit_label((yyvsp[-4].sval));
                
                // Store the end label for later use
                (yyval.sval) = end_label;
            }
#line 2307 "src/y.tab.c"
    break;

  case 107: /* if_statement: IF LPAREN expression RPAREN @12 LBRACE $@13 statements RBRACE @14 optional_else  */
#line 724 "src/parser.y"
            { 
                // Place end label after entire if-else
                emit_label((yyvsp[-1].sval));
            }
#line 2316 "src/y.tab.c"
    break;

  case 109: /* $@15: %empty  */
#line 731 "src/parser.y"
               { enter_scope(symbol_table); }
#line 2322 "src/y.tab.c"
    break;

  case 110: /* optional_else: ELSE LBRACE $@15 statements RBRACE  */
#line 733 "src/parser.y"
               { exit_scope(symbol_table); }
#line 2328 "src/y.tab.c"
    break;

  case 112: /* @16: %empty  */
#line 737 "src/parser.y"
                      {
                  char* start_label = generate_label("StartWhile");
                  emit_label(start_label);
                  (yyval.sval) = start_label; // Save start label
              }
#line 2338 "src/y.tab.c"
    break;

  case 113: /* $@17: %empty  */
#line 742 "src/parser.y"
              { in_loop++; }
#line 2344 "src/y.tab.c"
    break;

  case 114: /* @18: %empty  */
#line 743 "src/parser.y"
                                {
                  char* false_label = generate_label("FalseLabel");
                  emit_jf(false_label);
                  (yyval.sval) = false_label; // Save false label
              }
#line 2354 "src/y.tab.c"
    break;

  case 115: /* $@19: %empty  */
#line 748 "src/parser.y"
              { enter_scope(symbol_table); }
#line 2360 "src/y.tab.c"
    break;

  case 116: /* loop_statement: WHILE @16 LPAREN $@17 expression RPAREN @18 LBRACE $@19 statements RBRACE  */
#line 750 "src/parser.y"
              { 
                  exit_scope(symbol_table);
                  in_loop--;  // Exit loop
                  emit_jmp((yyvsp[-10].sval)); // Jump back to start
                  emit_label((yyvsp[-5].sval)); // Place false label
                  while_counter++;
              }
#line 2372 "src/y.tab.c"
    break;

  case 117: /* $@20: %empty  */
#line 758 "src/parser.y"
              { in_loop++; }
#line 2378 "src/y.tab.c"
    break;

  case 118: /* $@21: %empty  */
#line 760 "src/parser.y"
              { enter_scope(symbol_table); }
#line 2384 "src/y.tab.c"
    break;

  case 119: /* loop_statement: REPEAT $@20 LBRACE $@21 statements RBRACE UNTIL LPAREN expression RPAREN SEMICOLON  */
#line 762 "src/parser.y"
              { 
                  exit_scope(symbol_table);
                  in_loop--;  // Exit loop
              }
#line 2393 "src/y.tab.c"
    break;

  case 120: /* $@22: %empty  */
#line 767 "src/parser.y"
                { 
                    enter_scope(symbol_table);
                    in_loop++;  // Enter loop
                }
#line 2402 "src/y.tab.c"
    break;

  case 121: /* loop_statement: FOR LPAREN $@22 for_init SEMICOLON optional_expression SEMICOLON optional_assignment RPAREN LBRACE statements RBRACE  */
#line 775 "src/parser.y"
                { 
                    exit_scope(symbol_table);
                    in_loop--;  // Exit loop
                }
#line 2411 "src/y.tab.c"
    break;

  case 122: /* for_declaration: type ID  */
#line 782 "src/parser.y"
               {
                   add_variable_declaration((yyvsp[0].sval), (yyvsp[-1].dtype));
               }
#line 2419 "src/y.tab.c"
    break;

  case 123: /* for_declaration: type ID ASSIGN expression  */
#line 786 "src/parser.y"
               {
                   add_variable_declaration((yyvsp[-2].sval), (yyvsp[-3].dtype));
                   mark_initialized(symbol_table, (yyvsp[-2].sval));
                   
                   if ((yyvsp[-3].dtype) != (yyvsp[0].dtype) && !((yyvsp[-3].dtype) == TYPE_FLOAT && (yyvsp[0].dtype) == TYPE_INT)) {
                       yyerror("Type mismatch in declaration");
                   }
               }
#line 2432 "src/y.tab.c"
    break;

  case 129: /* optional_assignment: ID INC  */
#line 804 "src/parser.y"
           { /* TODO: Increment logic */ }
#line 2438 "src/y.tab.c"
    break;

  case 130: /* optional_assignment: ID DEC  */
#line 805 "src/parser.y"
           { /* Decrement logic */ }
#line 2444 "src/y.tab.c"
    break;

  case 131: /* optional_expression: %empty  */
#line 809 "src/parser.y"
                            { (yyval.dtype) = TYPE_INT; /* Default to true condition */ }
#line 2450 "src/y.tab.c"
    break;


#line 2454 "src/y.tab.c"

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

#line 813 "src/parser.y"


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
