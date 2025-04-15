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

extern int yylex();
extern int line_num;
void yyerror(const char *s);
DataType current_arg_types[100]; // To store types of arguments in current call

int current_param_count = 0; // For counting parameters in function declarations
int current_arg_count = 0; 

// Define the line_num variable here
int line_num = 1;

int is_constant = 0;

// Global symbol table
SymbolTable *symbol_table;

// Current data type being processed
DataType current_type;

// Semantic analysis helper functions
void check_variable_declaration(char *id);
void check_variable_use(char *id);
void add_variable_declaration(char *id, DataType type);
void add_function_declaration(char *id, DataType return_type);
void add_parameter(char *id, DataType type);
DataType get_param_type_by_index(const char *function_name, int index);
const char* data_type_to_string(DataType type);
DataType current_function_type = TYPE_VOID; // Default
char* current_function_name = NULL;         // To track current function
int has_return_statement = 0;      
// void mark_initialized(SymbolTable *table, char *id);

#line 109 "src/y.tab.c"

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
  YYSYMBOL_YYACCEPT = 60,                  /* $accept  */
  YYSYMBOL_program = 61,                   /* program  */
  YYSYMBOL_62_1 = 62,                      /* $@1  */
  YYSYMBOL_statements = 63,                /* statements  */
  YYSYMBOL_statement = 64,                 /* statement  */
  YYSYMBOL_block = 65,                     /* block  */
  YYSYMBOL_66_2 = 66,                      /* $@2  */
  YYSYMBOL_type = 67,                      /* type  */
  YYSYMBOL_declaration = 68,               /* declaration  */
  YYSYMBOL_69_3 = 69,                      /* $@3  */
  YYSYMBOL_70_4 = 70,                      /* $@4  */
  YYSYMBOL_71_5 = 71,                      /* $@5  */
  YYSYMBOL_72_6 = 72,                      /* $@6  */
  YYSYMBOL_function_declaration = 73,      /* function_declaration  */
  YYSYMBOL_74_7 = 74,                      /* $@7  */
  YYSYMBOL_75_8 = 75,                      /* $@8  */
  YYSYMBOL_76_9 = 76,                      /* $@9  */
  YYSYMBOL_parameter_list = 77,            /* parameter_list  */
  YYSYMBOL_parameters = 78,                /* parameters  */
  YYSYMBOL_parameter = 79,                 /* parameter  */
  YYSYMBOL_switch_statement = 80,          /* switch_statement  */
  YYSYMBOL_81_10 = 81,                     /* $@10  */
  YYSYMBOL_case_list = 82,                 /* case_list  */
  YYSYMBOL_case_item = 83,                 /* case_item  */
  YYSYMBOL_function_call = 84,             /* function_call  */
  YYSYMBOL_85_11 = 85,                     /* $@11  */
  YYSYMBOL_assignment = 86,                /* assignment  */
  YYSYMBOL_argument_list = 87,             /* argument_list  */
  YYSYMBOL_return_statement = 88,          /* return_statement  */
  YYSYMBOL_arguments = 89,                 /* arguments  */
  YYSYMBOL_expression = 90,                /* expression  */
  YYSYMBOL_logic_expression = 91,          /* logic_expression  */
  YYSYMBOL_rel_expression = 92,            /* rel_expression  */
  YYSYMBOL_arith_expression = 93,          /* arith_expression  */
  YYSYMBOL_bitwise_expression = 94,        /* bitwise_expression  */
  YYSYMBOL_term = 95,                      /* term  */
  YYSYMBOL_factor = 96,                    /* factor  */
  YYSYMBOL_if_statement = 97,              /* if_statement  */
  YYSYMBOL_98_12 = 98,                     /* $@12  */
  YYSYMBOL_99_13 = 99,                     /* $@13  */
  YYSYMBOL_optional_else = 100,            /* optional_else  */
  YYSYMBOL_101_14 = 101,                   /* $@14  */
  YYSYMBOL_loop_statement = 102,           /* loop_statement  */
  YYSYMBOL_103_15 = 103,                   /* $@15  */
  YYSYMBOL_104_16 = 104,                   /* $@16  */
  YYSYMBOL_105_17 = 105,                   /* $@17  */
  YYSYMBOL_for_declaration = 106,          /* for_declaration  */
  YYSYMBOL_for_init = 107,                 /* for_init  */
  YYSYMBOL_optional_assignment = 108,      /* optional_assignment  */
  YYSYMBOL_optional_expression = 109       /* optional_expression  */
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
#define YYLAST   448

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  60
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  50
/* YYNRULES -- Number of rules.  */
#define YYNRULES  119
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  218

/* YYMAXUTOK -- Last valid token kind.  */
#define YYMAXUTOK   314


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
      55,    56,    57,    58,    59
};

#if YYDEBUG
/* YYRLINE[YYN] -- Source line where rule number YYN was defined.  */
static const yytype_int16 yyrline[] =
{
       0,    64,    64,    64,    75,    76,    79,    80,    81,    82,
      83,    84,    85,    86,    87,    88,    92,    91,   104,   105,
     106,   107,   108,   109,   110,   111,   112,   113,   114,   118,
     117,   123,   127,   122,   146,   145,   154,   168,   174,   153,
     192,   194,   198,   199,   203,   212,   211,   219,   220,   224,
     225,   230,   229,   285,   315,   348,   350,   355,   367,   393,
     398,   406,   409,   410,   421,   432,   443,   444,   445,   446,
     447,   448,   449,   453,   454,   468,   483,   484,   492,   499,
     506,   514,   515,   526,   537,   550,   564,   570,   587,   588,
     589,   590,   591,   592,   593,   594,   598,   600,   597,   604,
     606,   605,   609,   613,   612,   617,   616,   621,   620,   629,
     633,   646,   648,   649,   652,   654,   655,   656,   660,   661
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
  "LSHIFT", "RSHIFT", "BITWISE_OR", "BITWISE_AND", "$accept", "program",
  "$@1", "statements", "statement", "block", "$@2", "type", "declaration",
  "$@3", "$@4", "$@5", "$@6", "function_declaration", "$@7", "$@8", "$@9",
  "parameter_list", "parameters", "parameter", "switch_statement", "$@10",
  "case_list", "case_item", "function_call", "$@11", "assignment",
  "argument_list", "return_statement", "arguments", "expression",
  "logic_expression", "rel_expression", "arith_expression",
  "bitwise_expression", "term", "factor", "if_statement", "$@12", "$@13",
  "optional_else", "$@14", "loop_statement", "$@15", "$@16", "$@17",
  "for_declaration", "for_init", "optional_assignment",
  "optional_expression", YY_NULLPTR
};

static const char *
yysymbol_name (yysymbol_kind_t yysymbol)
{
  return yytname[yysymbol];
}
#endif

#define YYPACT_NINF (-72)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-32)

#define yytable_value_is_error(Yyn) \
  0

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
     -72,    14,   408,   -72,    15,    18,    -5,    25,    50,   -72,
     -72,   -72,   -72,     7,   -72,   -72,   -72,    -4,    58,   116,
     408,   -72,   -72,    41,   -72,   -72,   -72,    55,    56,    64,
     -72,   -72,     7,     7,   -72,   -72,   -72,    24,     7,   -72,
     -12,   -72,    24,   -72,   -72,   -72,   -72,   -72,   -17,    99,
      51,    94,    -7,   -72,   408,     7,   -72,     7,     7,   -72,
     -72,   -72,   -72,   -72,   -72,    12,   -72,   -72,   -72,    68,
      69,   408,    74,   -72,    77,     7,    99,    24,    24,    24,
      24,    24,    24,    24,    24,    24,    24,    24,    24,    24,
      24,    24,    24,    24,    24,   210,   -72,     7,    62,    80,
     -72,    81,    89,    96,    97,   100,   243,    46,    87,   -72,
     -72,   101,   -72,    72,    99,    99,    51,    51,    51,    51,
      51,    51,    94,    94,    -7,    -7,    -7,    -7,   -72,   -72,
     -72,   -72,   -72,   102,   103,   -72,   110,   108,    84,    93,
     -72,     7,   -72,   -72,   137,   127,     7,   -72,   -72,     7,
       7,   -72,   118,   133,   120,   -72,   -72,   -72,   408,   408,
     140,     7,   -72,   139,   -72,   -72,    40,   -72,   -72,    84,
     148,   153,   276,   309,     7,   -72,   132,   149,   134,   -11,
     -72,   158,   -72,   -72,   -72,   -72,   -72,   160,    -6,   -72,
     161,   141,   408,   -72,   -72,   408,   179,   162,   -72,   -72,
     165,   408,   408,   408,    27,   -72,   -72,   408,   408,   168,
     -72,   -72,   342,   -72,   408,   -72,   375,   -72
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_int8 yydefact[] =
{
       2,     0,     0,     1,     0,     0,     0,     0,     0,    18,
      19,    20,    21,    57,    16,    22,    23,     0,     0,     0,
       3,     4,    15,     0,     6,    11,     9,     0,     0,     0,
       8,    10,     0,     0,   105,   107,    14,     0,     0,    92,
      86,    88,     0,    89,    90,    91,    94,    58,    61,    62,
      66,    73,    76,    81,     0,     0,    51,     0,     0,    24,
      25,    26,    27,    28,     5,    29,    12,     7,    13,     0,
       0,     0,   111,    93,     0,     0,    65,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,    53,    55,     0,     0,
      36,     0,     0,     0,     0,     0,     0,     0,     0,   112,
     113,     0,    95,     0,    63,    64,    67,    70,    69,    72,
      71,    68,    74,    75,    79,    80,    77,    78,    82,    83,
      84,    85,    17,     0,    56,    59,     0,     0,    40,     0,
      30,     0,    96,   103,     0,   109,   118,    87,    52,     0,
       0,    45,     0,     0,    41,    42,    34,    32,     0,     0,
       0,     0,   119,     0,    60,    54,     0,    44,    37,     0,
       0,     0,     0,     0,     0,   110,   114,     0,     0,     0,
      47,     0,    43,    35,    33,    97,   104,     0,     0,   115,
       0,     0,     0,    46,    48,     0,    99,     0,   116,   117,
       0,     0,    50,    38,     0,    98,   106,     0,    49,     0,
     100,   102,     0,    39,     0,   108,     0,   101
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int8 yypgoto[] =
{
     -72,   -72,   -72,   -52,   -14,   -72,   -72,   -67,   -72,   -72,
     -72,   -72,   -72,   -72,   -72,   -72,   -72,   -72,   -72,    23,
     -72,   -72,   -72,     5,    -2,   -72,   -71,   -72,   -72,   -72,
     -29,   -72,   -22,    85,    -3,    86,   -30,    -9,   -72,   -72,
     -72,   -72,   -72,   -72,   -72,   -72,   -72,   -72,   -72,   -72
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_uint8 yydefgoto[] =
{
       0,     1,     2,    20,    21,    22,    54,    23,    24,   102,
     103,   171,   170,    25,   138,   181,   209,   153,   154,   155,
      26,   166,   179,   180,    46,    97,    28,   133,    29,   134,
      47,    48,    49,    50,    51,    52,    53,    30,   158,   196,
     205,   214,    31,   159,    71,    72,   110,   111,   190,   163
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_int16 yytable[] =
{
      27,   109,    95,    69,    70,   108,    64,    73,    56,    74,
      91,    92,   193,    55,     3,    55,    56,    34,    27,   106,
      76,   177,   178,    37,    77,    78,    96,    38,    98,    99,
       4,   -31,   100,    75,    39,    32,    40,    41,    33,    57,
      37,    57,   198,   199,    38,    35,   113,    93,    94,   210,
      42,    39,    27,    40,    41,   114,   115,   101,    43,    44,
      45,   128,   129,   130,   131,    55,    85,    86,   135,    27,
      65,   152,   177,   178,    36,    43,    44,    45,    58,    66,
      67,    64,   122,   123,     9,    10,    11,    12,    68,   104,
     105,    57,    64,    27,     9,    10,    11,    12,   112,    15,
      16,   137,   152,   107,    27,   189,   172,   173,   136,    15,
      16,   139,   157,   140,    19,   141,   145,   162,   147,   142,
     164,   165,   143,   148,    19,   146,    59,    60,    61,   150,
     151,   149,   175,    79,    80,    81,    82,    83,    84,   156,
     202,    62,    63,   203,   160,   187,   161,   167,   169,   208,
      87,    88,    89,    90,   168,   212,    27,    27,    64,    64,
     174,   188,   216,   176,   116,   117,   118,   119,   120,   121,
      27,    27,   183,   124,   125,   126,   127,   184,   192,   191,
     195,   197,   200,   204,   194,   201,   206,   207,    64,    64,
      27,   213,   182,    27,    64,   211,     0,     0,    64,    27,
      27,    27,    64,     0,     0,    27,    27,     0,     0,     0,
      27,     0,    27,     4,    27,     5,     6,     0,     7,     8,
       9,    10,    11,    12,    13,     0,     0,     0,     0,     0,
       0,     0,    14,   132,     0,    15,    16,     0,     0,    17,
       0,    18,     0,     0,     0,     0,     4,     0,     5,     6,
      19,     7,     8,     9,    10,    11,    12,    13,     0,     0,
       0,     0,     0,     0,     0,    14,   144,     0,    15,    16,
       0,     0,    17,     0,    18,     0,     0,     0,     0,     4,
       0,     5,     6,    19,     7,     8,     9,    10,    11,    12,
      13,     0,     0,     0,     0,     0,     0,     0,    14,   185,
       0,    15,    16,     0,     0,    17,     0,    18,     0,     0,
       0,     0,     4,     0,     5,     6,    19,     7,     8,     9,
      10,    11,    12,    13,     0,     0,     0,     0,     0,     0,
       0,    14,   186,     0,    15,    16,     0,     0,    17,     0,
      18,     0,     0,     0,     0,     4,     0,     5,     6,    19,
       7,     8,     9,    10,    11,    12,    13,     0,     0,     0,
       0,     0,     0,     0,    14,   215,     0,    15,    16,     0,
       0,    17,     0,    18,     0,     0,     0,     0,     4,     0,
       5,     6,    19,     7,     8,     9,    10,    11,    12,    13,
       0,     0,     0,     0,     0,     0,     0,    14,   217,     0,
      15,    16,     0,     0,    17,     0,    18,     0,     0,     0,
       0,     4,     0,     5,     6,    19,     7,     8,     9,    10,
      11,    12,    13,     0,     0,     0,     0,     0,     0,     0,
      14,     0,     0,    15,    16,     0,     0,    17,     0,    18,
       0,     0,     0,     0,     0,     0,     0,     0,    19
};

static const yytype_int16 yycheck[] =
{
       2,    72,    54,    32,    33,    72,    20,    37,    20,    38,
      17,    18,    23,    19,     0,    19,    20,    22,    20,    71,
      42,    32,    33,    16,    41,    42,    55,    20,    57,    58,
       3,    19,    20,    45,    27,    20,    29,    30,    20,    45,
      16,    45,    48,    49,    20,    20,    75,    54,    55,    22,
      43,    27,    54,    29,    30,    77,    78,    45,    51,    52,
      53,    91,    92,    93,    94,    19,    15,    16,    97,    71,
      29,   138,    32,    33,    24,    51,    52,    53,    20,    24,
      24,    95,    85,    86,    10,    11,    12,    13,    24,    21,
      21,    45,   106,    95,    10,    11,    12,    13,    21,    25,
      26,    21,   169,    29,   106,   176,   158,   159,    46,    25,
      26,    30,   141,    24,    40,    19,    29,   146,    46,    22,
     149,   150,    22,    21,    40,    24,    10,    11,    12,    19,
      22,    28,   161,    34,    35,    36,    37,    38,    39,    46,
     192,    25,    26,   195,     7,   174,    19,    29,    28,   201,
      56,    57,    58,    59,    21,   207,   158,   159,   172,   173,
      20,    29,   214,    24,    79,    80,    81,    82,    83,    84,
     172,   173,    24,    87,    88,    89,    90,    24,    44,    30,
      22,    21,    21,     4,   179,    44,    24,    22,   202,   203,
     192,    23,   169,   195,   208,   204,    -1,    -1,   212,   201,
     202,   203,   216,    -1,    -1,   207,   208,    -1,    -1,    -1,
     212,    -1,   214,     3,   216,     5,     6,    -1,     8,     9,
      10,    11,    12,    13,    14,    -1,    -1,    -1,    -1,    -1,
      -1,    -1,    22,    23,    -1,    25,    26,    -1,    -1,    29,
      -1,    31,    -1,    -1,    -1,    -1,     3,    -1,     5,     6,
      40,     8,     9,    10,    11,    12,    13,    14,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    22,    23,    -1,    25,    26,
      -1,    -1,    29,    -1,    31,    -1,    -1,    -1,    -1,     3,
      -1,     5,     6,    40,     8,     9,    10,    11,    12,    13,
      14,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    22,    23,
      -1,    25,    26,    -1,    -1,    29,    -1,    31,    -1,    -1,
      -1,    -1,     3,    -1,     5,     6,    40,     8,     9,    10,
      11,    12,    13,    14,    -1,    -1,    -1,    -1,    -1,    -1,
      -1,    22,    23,    -1,    25,    26,    -1,    -1,    29,    -1,
      31,    -1,    -1,    -1,    -1,     3,    -1,     5,     6,    40,
       8,     9,    10,    11,    12,    13,    14,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    22,    23,    -1,    25,    26,    -1,
      -1,    29,    -1,    31,    -1,    -1,    -1,    -1,     3,    -1,
       5,     6,    40,     8,     9,    10,    11,    12,    13,    14,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    22,    23,    -1,
      25,    26,    -1,    -1,    29,    -1,    31,    -1,    -1,    -1,
      -1,     3,    -1,     5,     6,    40,     8,     9,    10,    11,
      12,    13,    14,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      22,    -1,    -1,    25,    26,    -1,    -1,    29,    -1,    31,
      -1,    -1,    -1,    -1,    -1,    -1,    -1,    -1,    40
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_int8 yystos[] =
{
       0,    61,    62,     0,     3,     5,     6,     8,     9,    10,
      11,    12,    13,    14,    22,    25,    26,    29,    31,    40,
      63,    64,    65,    67,    68,    73,    80,    84,    86,    88,
      97,   102,    20,    20,    22,    20,    24,    16,    20,    27,
      29,    30,    43,    51,    52,    53,    84,    90,    91,    92,
      93,    94,    95,    96,    66,    19,    20,    45,    20,    10,
      11,    12,    25,    26,    64,    29,    24,    24,    24,    90,
      90,   104,   105,    96,    90,    45,    92,    41,    42,    34,
      35,    36,    37,    38,    39,    15,    16,    56,    57,    58,
      59,    17,    18,    54,    55,    63,    90,    85,    90,    90,
      20,    45,    69,    70,    21,    21,    63,    29,    67,    86,
     106,   107,    21,    90,    92,    92,    93,    93,    93,    93,
      93,    93,    94,    94,    95,    95,    95,    95,    96,    96,
      96,    96,    23,    87,    89,    90,    46,    21,    74,    30,
      24,    19,    22,    22,    23,    29,    24,    46,    21,    28,
      19,    22,    67,    77,    78,    79,    46,    90,    98,   103,
       7,    19,    90,   109,    90,    90,    81,    29,    21,    28,
      72,    71,    63,    63,    20,    90,    24,    32,    33,    82,
      83,    75,    79,    24,    24,    23,    23,    90,    29,    86,
     108,    30,    44,    23,    83,    22,    99,    21,    48,    49,
      21,    44,    63,    63,     4,   100,    24,    22,    63,    76,
      22,    97,    63,    23,   101,    23,    63,    23
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr1[] =
{
       0,    60,    62,    61,    63,    63,    64,    64,    64,    64,
      64,    64,    64,    64,    64,    64,    66,    65,    67,    67,
      67,    67,    67,    67,    67,    67,    67,    67,    67,    69,
      68,    70,    71,    68,    72,    68,    74,    75,    76,    73,
      77,    77,    78,    78,    79,    81,    80,    82,    82,    83,
      83,    85,    84,    86,    86,    87,    87,    88,    88,    89,
      89,    90,    91,    91,    91,    91,    92,    92,    92,    92,
      92,    92,    92,    93,    93,    93,    94,    94,    94,    94,
      94,    95,    95,    95,    95,    95,    96,    96,    96,    96,
      96,    96,    96,    96,    96,    96,    98,    99,    97,   100,
     101,   100,   100,   103,   102,   104,   102,   105,   102,   106,
     106,   107,   107,   107,   108,   108,   108,   108,   109,   109
};

/* YYR2[RULE-NUM] -- Number of symbols on the right-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr2[] =
{
       0,     2,     0,     2,     1,     2,     1,     2,     1,     1,
       1,     1,     2,     2,     2,     1,     0,     4,     1,     1,
       1,     1,     1,     1,     2,     2,     2,     2,     2,     0,
       4,     0,     0,     7,     0,     7,     0,     0,     0,    11,
       0,     1,     1,     3,     2,     0,     8,     1,     2,     4,
       3,     0,     5,     3,     6,     0,     1,     1,     2,     1,
       3,     1,     1,     3,     3,     2,     1,     3,     3,     3,
       3,     3,     3,     1,     3,     3,     1,     3,     3,     3,
       3,     1,     3,     3,     3,     3,     1,     4,     1,     1,
       1,     1,     1,     2,     1,     3,     0,     0,    10,     0,
       0,     5,     2,     0,     8,     0,    10,     0,    12,     2,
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
#line 64 "src/parser.y"
    { 
        // Initialize symbol table at start of program
        symbol_table = create_symbol_table();
    }
#line 1409 "src/y.tab.c"
    break;

  case 3: /* program: $@1 statements  */
#line 69 "src/parser.y"
    { 
        // Print symbol table at end of program
        print_symbol_table(symbol_table);
    }
#line 1418 "src/y.tab.c"
    break;

  case 16: /* $@2: %empty  */
#line 92 "src/parser.y"
     { 
         // Enter a new scope when encountering a block
         enter_scope(symbol_table); 
     }
#line 1427 "src/y.tab.c"
    break;

  case 17: /* block: LBRACE $@2 statements RBRACE  */
#line 97 "src/parser.y"
     { 
         // Exit the scope when leaving a block
         exit_scope(symbol_table); 
     }
#line 1436 "src/y.tab.c"
    break;

  case 18: /* type: INT  */
#line 104 "src/parser.y"
            { (yyval.dtype) = TYPE_INT; current_type = TYPE_INT; }
#line 1442 "src/y.tab.c"
    break;

  case 19: /* type: FLOAT  */
#line 105 "src/parser.y"
            { (yyval.dtype) = TYPE_FLOAT; current_type = TYPE_FLOAT; }
#line 1448 "src/y.tab.c"
    break;

  case 20: /* type: CHAR  */
#line 106 "src/parser.y"
            { (yyval.dtype) = TYPE_CHAR; current_type = TYPE_CHAR; }
#line 1454 "src/y.tab.c"
    break;

  case 21: /* type: VOID  */
#line 107 "src/parser.y"
            { (yyval.dtype) = TYPE_VOID; current_type = TYPE_VOID; }
#line 1460 "src/y.tab.c"
    break;

  case 22: /* type: BOOL  */
#line 108 "src/parser.y"
            { (yyval.dtype) = TYPE_BOOL; current_type = TYPE_BOOL; }
#line 1466 "src/y.tab.c"
    break;

  case 23: /* type: STRING  */
#line 109 "src/parser.y"
             { (yyval.dtype) = TYPE_STRING; current_type = TYPE_STRING; }
#line 1472 "src/y.tab.c"
    break;

  case 24: /* type: CONST INT  */
#line 110 "src/parser.y"
                  { (yyval.dtype) = TYPE_INT; current_type = TYPE_INT; is_constant = 1; }
#line 1478 "src/y.tab.c"
    break;

  case 25: /* type: CONST FLOAT  */
#line 111 "src/parser.y"
                  { (yyval.dtype) = TYPE_FLOAT; current_type = TYPE_FLOAT; is_constant = 1; }
#line 1484 "src/y.tab.c"
    break;

  case 26: /* type: CONST CHAR  */
#line 112 "src/parser.y"
                  { (yyval.dtype) = TYPE_CHAR; current_type = TYPE_CHAR; is_constant = 1; }
#line 1490 "src/y.tab.c"
    break;

  case 27: /* type: CONST BOOL  */
#line 113 "src/parser.y"
                   { (yyval.dtype) = TYPE_BOOL; current_type = TYPE_BOOL; is_constant = 1; }
#line 1496 "src/y.tab.c"
    break;

  case 28: /* type: CONST STRING  */
#line 114 "src/parser.y"
                   { (yyval.dtype) = TYPE_STRING; current_type = TYPE_STRING; is_constant = 1; }
#line 1502 "src/y.tab.c"
    break;

  case 29: /* $@3: %empty  */
#line 118 "src/parser.y"
           {
               add_variable_declaration((yyvsp[0].sval), (yyvsp[-1].dtype));
           }
#line 1510 "src/y.tab.c"
    break;

  case 31: /* $@4: %empty  */
#line 123 "src/parser.y"
           {
               add_variable_declaration((yyvsp[0].sval), (yyvsp[-1].dtype));
           }
#line 1518 "src/y.tab.c"
    break;

  case 32: /* $@5: %empty  */
#line 127 "src/parser.y"
           {
               mark_initialized(symbol_table, (yyvsp[-3].sval));
               // Type check for assignment
               if ((yyvsp[-4].dtype) != (yyvsp[0].dtype)) {
                   // Allow bool to int conversion
                   if ((yyvsp[-4].dtype) == TYPE_INT && (yyvsp[0].dtype) == TYPE_BOOL) {
                       printf("Note: Converting boolean value to integer at line %d\n", line_num);
                   }
                   // Allow int to float conversion
                   else if ((yyvsp[-4].dtype) == TYPE_FLOAT && (yyvsp[0].dtype) == TYPE_INT) {
                       printf("Note: Converting integer to float at line %d\n", line_num);
                   }
                   else {
                       yyerror("Type mismatch in declaration");
                   }
               }
           }
#line 1540 "src/y.tab.c"
    break;

  case 34: /* $@6: %empty  */
#line 146 "src/parser.y"
           {
               add_array_declaration((yyvsp[-3].sval), (yyvsp[-4].dtype), (yyvsp[-1].ival));
           }
#line 1548 "src/y.tab.c"
    break;

  case 36: /* $@7: %empty  */
#line 154 "src/parser.y"
          { 
              // Store the function return type
              current_function_type = (yyvsp[-2].dtype);
              current_function_name = strdup((yyvsp[-1].sval));
              has_return_statement = 0; // Reset return statement tracker
              
              // Add function to symbol table
              add_function_declaration((yyvsp[-1].sval), (yyvsp[-2].dtype));
              // Enter function scope
              enter_scope(symbol_table);
              // Reset parameter count for this function
              current_param_count = 0;
          }
#line 1566 "src/y.tab.c"
    break;

  case 37: /* $@8: %empty  */
#line 168 "src/parser.y"
          {
              // Store the param count for this function right after parsing parameters
              // This ensures it's set before any recursive calls in the function body
              store_param_count(symbol_table, (yyvsp[-4].sval), current_param_count);
          }
#line 1576 "src/y.tab.c"
    break;

  case 38: /* $@9: %empty  */
#line 174 "src/parser.y"
          { 
            // Check if non-void function is missing a return statement
            if (current_function_type != TYPE_VOID && !has_return_statement) {
                char err_msg[100];
                sprintf(err_msg, "Function '%s' has no return statement but is declared to return %s", 
                        current_function_name, data_type_to_string(current_function_type));
                yyerror(err_msg);
            }
            
            free(current_function_name); // Clean up
          }
#line 1592 "src/y.tab.c"
    break;

  case 39: /* function_declaration: type ID LPAREN $@7 parameter_list RPAREN $@8 LBRACE statements $@9 RBRACE  */
#line 186 "src/parser.y"
          {
              // Exit function scope
              exit_scope(symbol_table);
          }
#line 1601 "src/y.tab.c"
    break;

  case 44: /* parameter: type ID  */
#line 204 "src/parser.y"
          {
              add_parameter((yyvsp[0].sval), (yyvsp[-1].dtype));
              current_param_count++; // Increment parameter count
          }
#line 1610 "src/y.tab.c"
    break;

  case 45: /* $@10: %empty  */
#line 212 "src/parser.y"
        { enter_scope(symbol_table); }
#line 1616 "src/y.tab.c"
    break;

  case 46: /* switch_statement: SWITCH LPAREN expression RPAREN LBRACE $@10 case_list RBRACE  */
#line 215 "src/parser.y"
        { exit_scope(symbol_table); }
#line 1622 "src/y.tab.c"
    break;

  case 51: /* $@11: %empty  */
#line 230 "src/parser.y"
      {
          // Reset argument count for this call
          current_arg_count = 0;
      }
#line 1631 "src/y.tab.c"
    break;

  case 52: /* function_call: ID LPAREN $@11 argument_list RPAREN  */
#line 235 "src/parser.y"
      {
          // Check if function exists
          SymbolTableEntry *entry = lookup_symbol_all_scopes(symbol_table, (yyvsp[-4].sval));
          if (entry == NULL) {
              yyerror("Undefined function");
              (yyval.dtype) = TYPE_INT; // Default to prevent cascading errors
          } else if (entry->symbol_type != SYM_FUNCTION) {
              yyerror("Not a function");
              (yyval.dtype) = TYPE_INT; // Default to prevent cascading errors
          } else {
              mark_used(symbol_table, (yyvsp[-4].sval));
              
              // Check argument count against parameter count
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
                  // Check argument types - this is new code
                  for (int i = 0; i < current_arg_count; i++) {
                      DataType expected_type = get_param_type_by_index((yyvsp[-4].sval), i);
                      if (current_arg_types[i] != expected_type) {
                          // Some conversions might be allowed (similar to assignment)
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
              
              (yyval.dtype) = entry->data_type; // Set the return type
          }
      }
#line 1682 "src/y.tab.c"
    break;

  case 53: /* assignment: ID ASSIGN expression  */
#line 286 "src/parser.y"
    {
        check_variable_use((yyvsp[-2].sval));
        DataType id_type = get_type(symbol_table, (yyvsp[-2].sval));
        mark_initialized(symbol_table, (yyvsp[-2].sval));

        // Special handling for boolean assignments
        if (id_type == TYPE_BOOL && ((yyvsp[0].dtype) == TYPE_INT || (yyvsp[0].dtype) == TYPE_FLOAT)) {
            // Allow numeric to boolean conversion
            printf("Note: Converting numeric type to boolean at line %d\n", line_num);
        }
        // Special handling for numeric conversions
        else if ((id_type == TYPE_INT && (yyvsp[0].dtype) == TYPE_FLOAT) || 
                 (id_type == TYPE_FLOAT && (yyvsp[0].dtype) == TYPE_INT)) {
            printf("Note: Implicit numeric type conversion at line %d\n", line_num);
        }
        // Error for incompatible types
        else if (id_type != (yyvsp[0].dtype)) {
            char err_msg[100];
            sprintf(err_msg, "Type mismatch in assignment: cannot assign to variable of different type");
            yyerror(err_msg);
        }
        
        // Check if variable is constant
        if (is_constant_var(symbol_table, (yyvsp[-2].sval))) {
            yyerror("Cannot reassign a constant variable");
        }
        
        (yyval.dtype) = id_type;
    }
#line 1716 "src/y.tab.c"
    break;

  case 54: /* assignment: ID LBRACKET expression RBRACKET ASSIGN expression  */
#line 316 "src/parser.y"
    {
        check_variable_use((yyvsp[-5].sval));
        SymbolTableEntry *entry = lookup_symbol_all_scopes(symbol_table, (yyvsp[-5].sval));
        
        // Check if ID is an array
        if (!entry->is_array) {
            char error_msg[100];
            sprintf(error_msg, "Variable '%s' is not an array", (yyvsp[-5].sval));
            yyerror(error_msg);
        }
        
        // Check if index is an integer
        if ((yyvsp[-3].dtype) != TYPE_INT) {
            yyerror("Array index must be an integer");
        }
        
        // Check if assignment types match
        if (entry->data_type != (yyvsp[0].dtype)) {
            char err_msg[100];
            sprintf(err_msg, "Type mismatch in array element assignment");
            yyerror(err_msg);
        }
        
        // Check if array is constant
        if (entry->is_constant) {
            yyerror("Cannot modify elements of a constant array");
        }
        
        (yyval.dtype) = entry->data_type;
    }
#line 1751 "src/y.tab.c"
    break;

  case 57: /* return_statement: RETURN  */
#line 356 "src/parser.y"
          {
              has_return_statement = 1;
              
              // Check if non-void function is missing a return value
              if (current_function_type != TYPE_VOID) {
                  char err_msg[100];
                  sprintf(err_msg, "Function '%s' must return a value of type %s", 
                          current_function_name, data_type_to_string(current_function_type));
                  yyerror(err_msg);
              }
          }
#line 1767 "src/y.tab.c"
    break;

  case 58: /* return_statement: RETURN expression  */
#line 368 "src/parser.y"
          {
              has_return_statement = 1;
              
              // Check if void function is returning a value
              if (current_function_type == TYPE_VOID) {
                  yyerror("Void function cannot return a value");
              }
              // Check if return type matches function declaration
              else if (current_function_type != (yyvsp[0].dtype)) {
                  // Allow int to float conversion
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
#line 1794 "src/y.tab.c"
    break;

  case 59: /* arguments: expression  */
#line 394 "src/parser.y"
          {
              current_arg_count = 1; // First argument
              current_arg_types[0] = (yyvsp[0].dtype); // Store type of first argument
          }
#line 1803 "src/y.tab.c"
    break;

  case 60: /* arguments: arguments COMMA expression  */
#line 399 "src/parser.y"
          {
              current_arg_types[current_arg_count] = (yyvsp[0].dtype); // Store type of this argument
              current_arg_count++; // Increment for each additional argument
          }
#line 1812 "src/y.tab.c"
    break;

  case 62: /* logic_expression: rel_expression  */
#line 409 "src/parser.y"
                         { (yyval.dtype) = (yyvsp[0].dtype); }
#line 1818 "src/y.tab.c"
    break;

  case 63: /* logic_expression: logic_expression AND rel_expression  */
#line 411 "src/parser.y"
          { 
              /* Type checking for logical operations - allow int/float as boolean */
              if (((yyvsp[-2].dtype) != TYPE_BOOL && (yyvsp[-2].dtype) != TYPE_INT && (yyvsp[-2].dtype) != TYPE_FLOAT) || 
                  ((yyvsp[0].dtype) != TYPE_BOOL && (yyvsp[0].dtype) != TYPE_INT && (yyvsp[0].dtype) != TYPE_FLOAT)) {
                  yyerror("Logical operations require boolean or numeric operands");
                  (yyval.dtype) = TYPE_BOOL; // Assume bool to continue parsing
              } else {
                  (yyval.dtype) = TYPE_BOOL; // Result of logical operation is always boolean
              }
          }
#line 1833 "src/y.tab.c"
    break;

  case 64: /* logic_expression: logic_expression OR rel_expression  */
#line 422 "src/parser.y"
          { 
              /* Type checking for logical operations - allow int/float as boolean */
              if (((yyvsp[-2].dtype) != TYPE_BOOL && (yyvsp[-2].dtype) != TYPE_INT && (yyvsp[-2].dtype) != TYPE_FLOAT) || 
                  ((yyvsp[0].dtype) != TYPE_BOOL && (yyvsp[0].dtype) != TYPE_INT && (yyvsp[0].dtype) != TYPE_FLOAT)) {
                  yyerror("Logical operations require boolean or numeric operands");
                  (yyval.dtype) = TYPE_BOOL; // Assume bool to continue parsing
              } else {
                  (yyval.dtype) = TYPE_BOOL; // Result of logical operation is always boolean
              }
          }
#line 1848 "src/y.tab.c"
    break;

  case 65: /* logic_expression: NOT rel_expression  */
#line 433 "src/parser.y"
          { 
              /* Type checking for logical operations - allow int/float as boolean */
              if ((yyvsp[0].dtype) != TYPE_BOOL && (yyvsp[0].dtype) != TYPE_INT && (yyvsp[0].dtype) != TYPE_FLOAT) {
                  yyerror("Logical NOT requires a boolean or numeric operand");
                  (yyval.dtype) = TYPE_BOOL; // Assume bool to continue parsing
              } else {
                  (yyval.dtype) = TYPE_BOOL; // Result of logical operation is always boolean
              }
          }
#line 1862 "src/y.tab.c"
    break;

  case 67: /* rel_expression: rel_expression EQ arith_expression  */
#line 444 "src/parser.y"
                                                   { (yyval.dtype) = TYPE_BOOL; }
#line 1868 "src/y.tab.c"
    break;

  case 68: /* rel_expression: rel_expression NE arith_expression  */
#line 445 "src/parser.y"
                                                   { (yyval.dtype) = TYPE_BOOL; }
#line 1874 "src/y.tab.c"
    break;

  case 69: /* rel_expression: rel_expression GT arith_expression  */
#line 446 "src/parser.y"
                                                   { (yyval.dtype) = TYPE_BOOL; }
#line 1880 "src/y.tab.c"
    break;

  case 70: /* rel_expression: rel_expression LT arith_expression  */
#line 447 "src/parser.y"
                                                   { (yyval.dtype) = TYPE_BOOL; }
#line 1886 "src/y.tab.c"
    break;

  case 71: /* rel_expression: rel_expression GE arith_expression  */
#line 448 "src/parser.y"
                                                   { (yyval.dtype) = TYPE_BOOL; }
#line 1892 "src/y.tab.c"
    break;

  case 72: /* rel_expression: rel_expression LE arith_expression  */
#line 449 "src/parser.y"
                                                   { (yyval.dtype) = TYPE_BOOL; }
#line 1898 "src/y.tab.c"
    break;

  case 73: /* arith_expression: bitwise_expression  */
#line 453 "src/parser.y"
                                     { (yyval.dtype) = (yyvsp[0].dtype); }
#line 1904 "src/y.tab.c"
    break;

  case 74: /* arith_expression: arith_expression PLUS bitwise_expression  */
#line 455 "src/parser.y"
                {
                    // Check for string concatenation or string in arithmetic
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
#line 1922 "src/y.tab.c"
    break;

  case 75: /* arith_expression: arith_expression MINUS bitwise_expression  */
#line 469 "src/parser.y"
                {
                    // Check for invalid types in subtraction
                    if ((yyvsp[-2].dtype) == TYPE_STRING || (yyvsp[0].dtype) == TYPE_STRING) {
                        yyerror("Cannot use string type in subtraction");
                        (yyval.dtype) = ((yyvsp[-2].dtype) == TYPE_FLOAT || (yyvsp[0].dtype) == TYPE_FLOAT) ? TYPE_FLOAT : TYPE_INT;
                    } else if ((yyvsp[-2].dtype) == TYPE_FLOAT || (yyvsp[0].dtype) == TYPE_FLOAT) {
                        (yyval.dtype) = TYPE_FLOAT;
                    } else {
                        (yyval.dtype) = TYPE_INT;
                    }
                }
#line 1938 "src/y.tab.c"
    break;

  case 77: /* bitwise_expression: bitwise_expression BITWISE_OR term  */
#line 485 "src/parser.y"
                { 
                    /* Only allow bitwise ops on integers */
                    if ((yyvsp[-2].dtype) != TYPE_INT || (yyvsp[0].dtype) != TYPE_INT) {
                        yyerror("Bitwise operations require integer operands");
                    }
                    (yyval.dtype) = TYPE_INT; 
                }
#line 1950 "src/y.tab.c"
    break;

  case 78: /* bitwise_expression: bitwise_expression BITWISE_AND term  */
#line 493 "src/parser.y"
                { 
                    if ((yyvsp[-2].dtype) != TYPE_INT || (yyvsp[0].dtype) != TYPE_INT) {
                        yyerror("Bitwise operations require integer operands");
                    }
                    (yyval.dtype) = TYPE_INT; 
                }
#line 1961 "src/y.tab.c"
    break;

  case 79: /* bitwise_expression: bitwise_expression LSHIFT term  */
#line 500 "src/parser.y"
                { 
                    if ((yyvsp[-2].dtype) != TYPE_INT || (yyvsp[0].dtype) != TYPE_INT) {
                        yyerror("Shift operations require integer operands");
                    }
                    (yyval.dtype) = TYPE_INT; 
                }
#line 1972 "src/y.tab.c"
    break;

  case 80: /* bitwise_expression: bitwise_expression RSHIFT term  */
#line 507 "src/parser.y"
                { 
                    if ((yyvsp[-2].dtype) != TYPE_INT || (yyvsp[0].dtype) != TYPE_INT) {
                        yyerror("Shift operations require integer operands");
                    }
                    (yyval.dtype) = TYPE_INT; 
                }
#line 1983 "src/y.tab.c"
    break;

  case 81: /* term: factor  */
#line 514 "src/parser.y"
             { (yyval.dtype) = (yyvsp[0].dtype); }
#line 1989 "src/y.tab.c"
    break;

  case 82: /* term: term MULTIPLY factor  */
#line 516 "src/parser.y"
    { 
        if ((yyvsp[-2].dtype) == TYPE_STRING || (yyvsp[0].dtype) == TYPE_STRING) {
            yyerror("Cannot use string type in multiplication");
            (yyval.dtype) = ((yyvsp[-2].dtype) == TYPE_FLOAT || (yyvsp[0].dtype) == TYPE_FLOAT) ? TYPE_FLOAT : TYPE_INT;
        } else if ((yyvsp[-2].dtype) == TYPE_FLOAT || (yyvsp[0].dtype) == TYPE_FLOAT) {
            (yyval.dtype) = TYPE_FLOAT;
        } else {
            (yyval.dtype) = TYPE_INT;
        }
    }
#line 2004 "src/y.tab.c"
    break;

  case 83: /* term: term DIVIDE factor  */
#line 527 "src/parser.y"
    { 
        if ((yyvsp[-2].dtype) == TYPE_STRING || (yyvsp[0].dtype) == TYPE_STRING) {
            yyerror("Cannot use string type in division");
            (yyval.dtype) = ((yyvsp[-2].dtype) == TYPE_FLOAT || (yyvsp[0].dtype) == TYPE_FLOAT) ? TYPE_FLOAT : TYPE_INT;
        } else if ((yyvsp[-2].dtype) == TYPE_FLOAT || (yyvsp[0].dtype) == TYPE_FLOAT) {
            (yyval.dtype) = TYPE_FLOAT;
        } else {
            (yyval.dtype) = TYPE_INT;
        }
    }
#line 2019 "src/y.tab.c"
    break;

  case 84: /* term: term MODULO factor  */
#line 538 "src/parser.y"
    {
        /* Modulo requires integer operands */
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
#line 2036 "src/y.tab.c"
    break;

  case 85: /* term: term POWER factor  */
#line 551 "src/parser.y"
    {
        /* Add this rule for power operation */
        if ((yyvsp[-2].dtype) == TYPE_STRING || (yyvsp[0].dtype) == TYPE_STRING) {
            yyerror("Cannot use string type in power operation");
            (yyval.dtype) = ((yyvsp[-2].dtype) == TYPE_FLOAT || (yyvsp[0].dtype) == TYPE_FLOAT) ? TYPE_FLOAT : TYPE_INT;
        } else if ((yyvsp[-2].dtype) == TYPE_FLOAT || (yyvsp[0].dtype) == TYPE_FLOAT) {
            (yyval.dtype) = TYPE_FLOAT;
        } else {
            (yyval.dtype) = TYPE_INT;
        }
    }
#line 2052 "src/y.tab.c"
    break;

  case 86: /* factor: ID  */
#line 565 "src/parser.y"
      { 
          check_variable_use((yyvsp[0].sval));
          mark_used(symbol_table, (yyvsp[0].sval));
          (yyval.dtype) = get_type(symbol_table, (yyvsp[0].sval));
      }
#line 2062 "src/y.tab.c"
    break;

  case 87: /* factor: ID LBRACKET expression RBRACKET  */
#line 571 "src/parser.y"
      {
          // Check if ID is an array
          check_variable_use((yyvsp[-3].sval));
          mark_used(symbol_table, (yyvsp[-3].sval));
          SymbolTableEntry *entry = lookup_symbol_all_scopes(symbol_table, (yyvsp[-3].sval));
          if (!entry->is_array) {
              char error_msg[100];
              sprintf(error_msg, "Variable '%s' is not an array", (yyvsp[-3].sval));
              yyerror(error_msg);
          }
          // Check if index is an integer
          if ((yyvsp[-1].dtype) != TYPE_INT) {
              yyerror("Array index must be an integer");
          }
          (yyval.dtype) = entry->data_type;
      }
#line 2083 "src/y.tab.c"
    break;

  case 88: /* factor: NUMBER  */
#line 587 "src/parser.y"
               { (yyval.dtype) = TYPE_INT; }
#line 2089 "src/y.tab.c"
    break;

  case 89: /* factor: FLOAT_LITERAL  */
#line 588 "src/parser.y"
                      { (yyval.dtype) = TYPE_FLOAT; }
#line 2095 "src/y.tab.c"
    break;

  case 90: /* factor: CHAR_LITERAL  */
#line 589 "src/parser.y"
                     { (yyval.dtype) = TYPE_CHAR; }
#line 2101 "src/y.tab.c"
    break;

  case 91: /* factor: STRING_LITERAL  */
#line 590 "src/parser.y"
                       { (yyval.dtype) = TYPE_STRING; }
#line 2107 "src/y.tab.c"
    break;

  case 92: /* factor: BOOL_LITERAL  */
#line 591 "src/parser.y"
                     { (yyval.dtype) = TYPE_BOOL; }
#line 2113 "src/y.tab.c"
    break;

  case 93: /* factor: MINUS factor  */
#line 592 "src/parser.y"
                     { (yyval.dtype) = (yyvsp[0].dtype); }
#line 2119 "src/y.tab.c"
    break;

  case 94: /* factor: function_call  */
#line 593 "src/parser.y"
                      { (yyval.dtype) = (yyvsp[0].dtype); }
#line 2125 "src/y.tab.c"
    break;

  case 95: /* factor: LPAREN expression RPAREN  */
#line 594 "src/parser.y"
                                 { (yyval.dtype) = (yyvsp[-1].dtype); }
#line 2131 "src/y.tab.c"
    break;

  case 96: /* $@12: %empty  */
#line 598 "src/parser.y"
            { enter_scope(symbol_table); }
#line 2137 "src/y.tab.c"
    break;

  case 97: /* $@13: %empty  */
#line 600 "src/parser.y"
            { exit_scope(symbol_table); }
#line 2143 "src/y.tab.c"
    break;

  case 100: /* $@14: %empty  */
#line 606 "src/parser.y"
               { enter_scope(symbol_table); }
#line 2149 "src/y.tab.c"
    break;

  case 101: /* optional_else: ELSE LBRACE $@14 statements RBRACE  */
#line 608 "src/parser.y"
               { exit_scope(symbol_table); }
#line 2155 "src/y.tab.c"
    break;

  case 103: /* $@15: %empty  */
#line 613 "src/parser.y"
              { enter_scope(symbol_table); }
#line 2161 "src/y.tab.c"
    break;

  case 104: /* loop_statement: WHILE LPAREN expression RPAREN LBRACE $@15 statements RBRACE  */
#line 615 "src/parser.y"
              { exit_scope(symbol_table); }
#line 2167 "src/y.tab.c"
    break;

  case 105: /* $@16: %empty  */
#line 617 "src/parser.y"
              { enter_scope(symbol_table); }
#line 2173 "src/y.tab.c"
    break;

  case 106: /* loop_statement: REPEAT LBRACE $@16 statements RBRACE UNTIL LPAREN expression RPAREN SEMICOLON  */
#line 619 "src/parser.y"
              { exit_scope(symbol_table); }
#line 2179 "src/y.tab.c"
    break;

  case 107: /* $@17: %empty  */
#line 621 "src/parser.y"
                { enter_scope(symbol_table); }
#line 2185 "src/y.tab.c"
    break;

  case 108: /* loop_statement: FOR LPAREN $@17 for_init SEMICOLON optional_expression SEMICOLON optional_assignment RPAREN LBRACE statements RBRACE  */
#line 626 "src/parser.y"
                { exit_scope(symbol_table); }
#line 2191 "src/y.tab.c"
    break;

  case 109: /* for_declaration: type ID  */
#line 630 "src/parser.y"
               {
                   add_variable_declaration((yyvsp[0].sval), (yyvsp[-1].dtype));
               }
#line 2199 "src/y.tab.c"
    break;

  case 110: /* for_declaration: type ID ASSIGN expression  */
#line 634 "src/parser.y"
               {
                   add_variable_declaration((yyvsp[-2].sval), (yyvsp[-3].dtype));
                   mark_initialized(symbol_table, (yyvsp[-2].sval));
                   
                   // Type check for assignment
                   if ((yyvsp[-3].dtype) != (yyvsp[0].dtype) && !((yyvsp[-3].dtype) == TYPE_FLOAT && (yyvsp[0].dtype) == TYPE_INT)) {
                       yyerror("Type mismatch in declaration");
                   }
               }
#line 2213 "src/y.tab.c"
    break;

  case 116: /* optional_assignment: ID INC  */
#line 655 "src/parser.y"
           { /* Increment logic */ }
#line 2219 "src/y.tab.c"
    break;

  case 117: /* optional_assignment: ID DEC  */
#line 656 "src/parser.y"
           { /* Decrement logic */ }
#line 2225 "src/y.tab.c"
    break;

  case 118: /* optional_expression: %empty  */
#line 660 "src/parser.y"
                            { (yyval.dtype) = TYPE_INT; /* Default to true condition */ }
#line 2231 "src/y.tab.c"
    break;


#line 2235 "src/y.tab.c"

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

#line 664 "src/parser.y"


// Implementation of semantic analysis helper functions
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
    
    // Mark as used
    mark_used(symbol_table, id);
    
    // Only check initialization for regular variables (not parameters or functions)
    if (!entry->initialized && entry->symbol_type == SYM_VARIABLE) {
        // This is when a variable is used in an expression but hasn't been initialized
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
    is_constant = 0;  // Reset flag
}

void add_function_declaration(char *id, DataType return_type) {
    check_variable_declaration(id);
    insert_symbol(symbol_table, id, SYM_FUNCTION, return_type);
}

void add_parameter(char *id, DataType type) {
    check_variable_declaration(id);
    SymbolTableEntry *entry = insert_symbol(symbol_table, id, SYM_PARAMETER, type);
    // Parameters are considered initialized
    mark_initialized(symbol_table, id);
}

void yyerror(const char *s) {
    extern int line_num;
    fprintf(stderr, "Error at line %d: %s\n", line_num, s);
}

DataType get_param_type_by_index(const char *function_name, int index) {
    // This needs to traverse function parameters in the symbol table
    // For now, since our test case is simple, we can hardcode for 'sum'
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
    is_constant = 0;  // Reset flag
}
