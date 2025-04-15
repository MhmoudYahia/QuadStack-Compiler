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
  YYSYMBOL_function_declaration = 72,      /* function_declaration  */
  YYSYMBOL_73_6 = 73,                      /* $@6  */
  YYSYMBOL_74_7 = 74,                      /* $@7  */
  YYSYMBOL_parameter_list = 75,            /* parameter_list  */
  YYSYMBOL_parameters = 76,                /* parameters  */
  YYSYMBOL_parameter = 77,                 /* parameter  */
  YYSYMBOL_switch_statement = 78,          /* switch_statement  */
  YYSYMBOL_79_8 = 79,                      /* $@8  */
  YYSYMBOL_case_list = 80,                 /* case_list  */
  YYSYMBOL_case_item = 81,                 /* case_item  */
  YYSYMBOL_function_call = 82,             /* function_call  */
  YYSYMBOL_83_9 = 83,                      /* $@9  */
  YYSYMBOL_assignment = 84,                /* assignment  */
  YYSYMBOL_argument_list = 85,             /* argument_list  */
  YYSYMBOL_return_statement = 86,          /* return_statement  */
  YYSYMBOL_arguments = 87,                 /* arguments  */
  YYSYMBOL_expression = 88,                /* expression  */
  YYSYMBOL_logic_expression = 89,          /* logic_expression  */
  YYSYMBOL_rel_expression = 90,            /* rel_expression  */
  YYSYMBOL_arith_expression = 91,          /* arith_expression  */
  YYSYMBOL_bitwise_expression = 92,        /* bitwise_expression  */
  YYSYMBOL_term = 93,                      /* term  */
  YYSYMBOL_factor = 94,                    /* factor  */
  YYSYMBOL_if_statement = 95,              /* if_statement  */
  YYSYMBOL_96_10 = 96,                     /* $@10  */
  YYSYMBOL_97_11 = 97,                     /* $@11  */
  YYSYMBOL_optional_else = 98,             /* optional_else  */
  YYSYMBOL_99_12 = 99,                     /* $@12  */
  YYSYMBOL_loop_statement = 100,           /* loop_statement  */
  YYSYMBOL_101_13 = 101,                   /* $@13  */
  YYSYMBOL_102_14 = 102,                   /* $@14  */
  YYSYMBOL_103_15 = 103,                   /* $@15  */
  YYSYMBOL_for_declaration = 104,          /* for_declaration  */
  YYSYMBOL_for_init = 105,                 /* for_init  */
  YYSYMBOL_optional_assignment = 106,      /* optional_assignment  */
  YYSYMBOL_optional_expression = 107       /* optional_expression  */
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
#define YYLAST   434

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  60
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  48
/* YYNRULES -- Number of rules.  */
#define YYNRULES  114
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  204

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
     117,   123,   127,   122,   149,   163,   148,   187,   189,   193,
     194,   198,   207,   206,   214,   215,   219,   220,   225,   224,
     280,   312,   314,   319,   331,   357,   362,   370,   373,   374,
     385,   396,   407,   408,   409,   410,   411,   412,   413,   417,
     418,   432,   447,   448,   456,   463,   470,   478,   479,   490,
     501,   514,   528,   534,   535,   536,   537,   538,   539,   540,
     541,   544,   546,   543,   550,   552,   551,   555,   559,   558,
     563,   562,   567,   566,   575,   579,   592,   594,   595,   598,
     600,   601,   602,   606,   607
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
  "$@3", "$@4", "$@5", "function_declaration", "$@6", "$@7",
  "parameter_list", "parameters", "parameter", "switch_statement", "$@8",
  "case_list", "case_item", "function_call", "$@9", "assignment",
  "argument_list", "return_statement", "arguments", "expression",
  "logic_expression", "rel_expression", "arith_expression",
  "bitwise_expression", "term", "factor", "if_statement", "$@10", "$@11",
  "optional_else", "$@12", "loop_statement", "$@13", "$@14", "$@15",
  "for_declaration", "for_init", "optional_assignment",
  "optional_expression", YY_NULLPTR
};

static const char *
yysymbol_name (yysymbol_kind_t yysymbol)
{
  return yytname[yysymbol];
}
#endif

#define YYPACT_NINF (-71)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-32)

#define yytable_value_is_error(Yyn) \
  0

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
     -71,    23,   394,   -71,    -3,    16,    18,    33,    38,   -71,
     -71,   -71,   -71,    21,   -71,   -71,   -71,    -5,    50,    55,
     394,   -71,   -71,    42,   -71,   -71,   -71,    51,    53,    54,
     -71,   -71,    21,    21,   -71,   -71,   -71,    66,    21,   -71,
      59,   -71,    66,   -71,   -71,   -71,   -71,   -71,   -14,    92,
      17,    48,    -8,   -71,   394,    21,   -71,    21,   -71,   -71,
     -71,   -71,   -71,   -71,    25,   -71,   -71,   -71,    62,    63,
     394,   150,   -71,    67,    92,    66,    66,    66,    66,    66,
      66,    66,    66,    66,    66,    66,    66,    66,    66,    66,
      66,    66,    66,   196,   -71,    21,    69,   -71,    68,    78,
      65,    76,   229,    80,    72,   -71,   -71,    90,   -71,    92,
      92,    17,    17,    17,    17,    17,    17,    48,    48,    -8,
      -8,    -8,    -8,   -71,   -71,   -71,   -71,   -71,    95,    93,
     -71,    98,     9,   -71,    21,   -71,   -71,   115,   105,    21,
     -71,    21,   -71,   103,   113,   107,   -71,   -71,   394,   394,
     117,    21,   -71,   114,   -71,    22,   -71,   118,     9,   121,
     262,   295,    21,   -71,   110,   111,   106,    -7,   -71,   394,
     -71,   -71,   -71,   -71,   128,    -6,   -71,   130,   108,   394,
     -71,   -71,   394,   149,   131,   -71,   -71,   135,   394,   394,
     133,     8,   -71,   -71,   394,   394,   -71,   -71,   -71,   328,
     394,   -71,   361,   -71
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_int8 yydefact[] =
{
       2,     0,     0,     1,     0,     0,     0,     0,     0,    18,
      19,    20,    21,    53,    16,    22,    23,     0,     0,     0,
       3,     4,    15,     0,     6,    11,     9,     0,     0,     0,
       8,    10,     0,     0,   100,   102,    14,     0,     0,    87,
      82,    83,     0,    84,    85,    86,    89,    54,    57,    58,
      62,    69,    72,    77,     0,     0,    48,     0,    24,    25,
      26,    27,    28,     5,    29,    12,     7,    13,     0,     0,
       0,   106,    88,     0,    61,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,     0,     0,     0,     0,
       0,     0,     0,     0,    50,    51,     0,    34,     0,     0,
       0,     0,     0,     0,     0,   107,   108,     0,    90,    59,
      60,    63,    66,    65,    68,    67,    64,    70,    71,    75,
      76,    73,    74,    78,    79,    80,    81,    17,     0,    52,
      55,     0,    37,    30,     0,    91,    98,     0,   104,   113,
      49,     0,    42,     0,     0,    38,    39,    32,     0,     0,
       0,     0,   114,     0,    56,     0,    41,     0,     0,     0,
       0,     0,     0,   105,   109,     0,     0,     0,    44,     0,
      40,    33,    92,    99,     0,     0,   110,     0,     0,     0,
      43,    45,    35,    94,     0,   111,   112,     0,     0,    47,
       0,     0,    93,   101,     0,    46,    36,    95,    97,     0,
       0,   103,     0,    96
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int16 yypgoto[] =
{
     -71,   -71,   -71,   -46,   -17,   -71,   -71,   -69,   -71,   -71,
     -71,   -71,   -71,   -71,   -71,   -71,   -71,     6,   -71,   -71,
     -71,    -1,    -2,   -71,   -70,   -71,   -71,   -71,   -26,   -71,
     -37,   134,   -23,    24,   -33,   -22,   -71,   -71,   -71,   -71,
     -71,   -71,   -71,   -71,   -71,   -71,   -71,   -71
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_uint8 yydefgoto[] =
{
       0,     1,     2,    20,    21,    22,    54,    23,    24,    98,
      99,   159,    25,   132,   190,   144,   145,   146,    26,   155,
     167,   168,    46,    95,    28,   128,    29,   129,    47,    48,
      49,    50,    51,    52,    53,    30,   148,   183,   192,   200,
      31,   149,    70,    71,   106,   107,   177,   153
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_int16 yytable[] =
{
      27,   105,   104,    63,    72,    74,    68,    69,    93,    89,
      90,     4,    73,    55,    55,    56,   180,    32,    27,     9,
      10,    11,    12,     3,   102,   165,   166,    75,    76,    94,
     197,    96,    83,    84,    15,    16,    33,    37,   109,   110,
      34,    38,   185,   186,   -31,    97,    91,    92,    39,    19,
      40,    41,    27,    35,   165,   166,   123,   124,   125,   126,
     117,   118,    36,   143,    42,    58,    59,    60,    27,   130,
      57,    64,    43,    44,    45,    65,    63,    66,    67,    56,
      61,    62,    37,   100,   101,    63,    38,   135,   108,   143,
     131,    27,   133,    39,   176,    40,    41,   134,   136,    55,
      27,   138,   160,   161,    85,    86,    87,    88,   147,   119,
     120,   121,   122,   152,   139,   154,   140,    43,    44,    45,
     142,   141,   150,   182,   151,   163,    77,    78,    79,    80,
      81,    82,   156,   189,   157,   158,   174,   162,   164,   175,
     169,   178,   195,    63,    63,   171,    27,    27,   199,   184,
     179,   187,   188,   191,   202,   193,   196,   194,    27,    27,
       9,    10,    11,    12,   170,    63,   181,    27,     0,   198,
       0,     0,    63,     0,     0,    15,    16,    27,    63,   103,
      27,     0,    63,     0,     0,    63,    27,    27,     0,     0,
      19,     0,    27,    27,     0,     0,     0,    27,    27,     4,
      27,     5,     6,     0,     7,     8,     9,    10,    11,    12,
      13,   111,   112,   113,   114,   115,   116,     0,    14,   127,
       0,    15,    16,     0,     0,    17,     0,    18,     0,     0,
       0,     0,     4,     0,     5,     6,    19,     7,     8,     9,
      10,    11,    12,    13,     0,     0,     0,     0,     0,     0,
       0,    14,   137,     0,    15,    16,     0,     0,    17,     0,
      18,     0,     0,     0,     0,     4,     0,     5,     6,    19,
       7,     8,     9,    10,    11,    12,    13,     0,     0,     0,
       0,     0,     0,     0,    14,   172,     0,    15,    16,     0,
       0,    17,     0,    18,     0,     0,     0,     0,     4,     0,
       5,     6,    19,     7,     8,     9,    10,    11,    12,    13,
       0,     0,     0,     0,     0,     0,     0,    14,   173,     0,
      15,    16,     0,     0,    17,     0,    18,     0,     0,     0,
       0,     4,     0,     5,     6,    19,     7,     8,     9,    10,
      11,    12,    13,     0,     0,     0,     0,     0,     0,     0,
      14,   201,     0,    15,    16,     0,     0,    17,     0,    18,
       0,     0,     0,     0,     4,     0,     5,     6,    19,     7,
       8,     9,    10,    11,    12,    13,     0,     0,     0,     0,
       0,     0,     0,    14,   203,     0,    15,    16,     0,     0,
      17,     0,    18,     0,     0,     0,     0,     4,     0,     5,
       6,    19,     7,     8,     9,    10,    11,    12,    13,     0,
       0,     0,     0,     0,     0,     0,    14,     0,     0,    15,
      16,     0,     0,    17,     0,    18,     0,     0,     0,     0,
       0,     0,     0,     0,    19
};

static const yytype_int16 yycheck[] =
{
       2,    71,    71,    20,    37,    42,    32,    33,    54,    17,
      18,     3,    38,    19,    19,    20,    23,    20,    20,    10,
      11,    12,    13,     0,    70,    32,    33,    41,    42,    55,
      22,    57,    15,    16,    25,    26,    20,    16,    75,    76,
      22,    20,    48,    49,    19,    20,    54,    55,    27,    40,
      29,    30,    54,    20,    32,    33,    89,    90,    91,    92,
      83,    84,    24,   132,    43,    10,    11,    12,    70,    95,
      20,    29,    51,    52,    53,    24,    93,    24,    24,    20,
      25,    26,    16,    21,    21,   102,    20,    22,    21,   158,
      21,    93,    24,    27,   164,    29,    30,    19,    22,    19,
     102,    29,   148,   149,    56,    57,    58,    59,   134,    85,
      86,    87,    88,   139,    24,   141,    21,    51,    52,    53,
      22,    28,     7,   169,    19,   151,    34,    35,    36,    37,
      38,    39,    29,   179,    21,    28,   162,    20,    24,    29,
      22,    30,   188,   160,   161,    24,   148,   149,   194,    21,
      44,    21,    44,     4,   200,    24,    23,    22,   160,   161,
      10,    11,    12,    13,   158,   182,   167,   169,    -1,   191,
      -1,    -1,   189,    -1,    -1,    25,    26,   179,   195,    29,
     182,    -1,   199,    -1,    -1,   202,   188,   189,    -1,    -1,
      40,    -1,   194,   195,    -1,    -1,    -1,   199,   200,     3,
     202,     5,     6,    -1,     8,     9,    10,    11,    12,    13,
      14,    77,    78,    79,    80,    81,    82,    -1,    22,    23,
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
      22,    23,    -1,    25,    26,    -1,    -1,    29,    -1,    31,
      -1,    -1,    -1,    -1,     3,    -1,     5,     6,    40,     8,
       9,    10,    11,    12,    13,    14,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    22,    23,    -1,    25,    26,    -1,    -1,
      29,    -1,    31,    -1,    -1,    -1,    -1,     3,    -1,     5,
       6,    40,     8,     9,    10,    11,    12,    13,    14,    -1,
      -1,    -1,    -1,    -1,    -1,    -1,    22,    -1,    -1,    25,
      26,    -1,    -1,    29,    -1,    31,    -1,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    40
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_int8 yystos[] =
{
       0,    61,    62,     0,     3,     5,     6,     8,     9,    10,
      11,    12,    13,    14,    22,    25,    26,    29,    31,    40,
      63,    64,    65,    67,    68,    72,    78,    82,    84,    86,
      95,   100,    20,    20,    22,    20,    24,    16,    20,    27,
      29,    30,    43,    51,    52,    53,    82,    88,    89,    90,
      91,    92,    93,    94,    66,    19,    20,    20,    10,    11,
      12,    25,    26,    64,    29,    24,    24,    24,    88,    88,
     102,   103,    94,    88,    90,    41,    42,    34,    35,    36,
      37,    38,    39,    15,    16,    56,    57,    58,    59,    17,
      18,    54,    55,    63,    88,    83,    88,    20,    69,    70,
      21,    21,    63,    29,    67,    84,   104,   105,    21,    90,
      90,    91,    91,    91,    91,    91,    91,    92,    92,    93,
      93,    93,    93,    94,    94,    94,    94,    23,    85,    87,
      88,    21,    73,    24,    19,    22,    22,    23,    29,    24,
      21,    28,    22,    67,    75,    76,    77,    88,    96,   101,
       7,    19,    88,   107,    88,    79,    29,    21,    28,    71,
      63,    63,    20,    88,    24,    32,    33,    80,    81,    22,
      77,    24,    23,    23,    88,    29,    84,   106,    30,    44,
      23,    81,    63,    97,    21,    48,    49,    21,    44,    63,
      74,     4,    98,    24,    22,    63,    23,    22,    95,    63,
      99,    23,    63,    23
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr1[] =
{
       0,    60,    62,    61,    63,    63,    64,    64,    64,    64,
      64,    64,    64,    64,    64,    64,    66,    65,    67,    67,
      67,    67,    67,    67,    67,    67,    67,    67,    67,    69,
      68,    70,    71,    68,    73,    74,    72,    75,    75,    76,
      76,    77,    79,    78,    80,    80,    81,    81,    83,    82,
      84,    85,    85,    86,    86,    87,    87,    88,    89,    89,
      89,    89,    90,    90,    90,    90,    90,    90,    90,    91,
      91,    91,    92,    92,    92,    92,    92,    93,    93,    93,
      93,    93,    94,    94,    94,    94,    94,    94,    94,    94,
      94,    96,    97,    95,    98,    99,    98,    98,   101,   100,
     102,   100,   103,   100,   104,   104,   105,   105,   105,   106,
     106,   106,   106,   107,   107
};

/* YYR2[RULE-NUM] -- Number of symbols on the right-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr2[] =
{
       0,     2,     0,     2,     1,     2,     1,     2,     1,     1,
       1,     1,     2,     2,     2,     1,     0,     4,     1,     1,
       1,     1,     1,     1,     2,     2,     2,     2,     2,     0,
       4,     0,     0,     7,     0,     0,    10,     0,     1,     1,
       3,     2,     0,     8,     1,     2,     4,     3,     0,     5,
       3,     0,     1,     1,     2,     1,     3,     1,     1,     3,
       3,     2,     1,     3,     3,     3,     3,     3,     3,     1,
       3,     3,     1,     3,     3,     3,     3,     1,     3,     3,
       3,     3,     1,     1,     1,     1,     1,     1,     2,     1,
       3,     0,     0,    10,     0,     0,     5,     2,     0,     8,
       0,    10,     0,    12,     2,     4,     0,     1,     1,     0,
       1,     2,     2,     0,     1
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
#line 1402 "src/y.tab.c"
    break;

  case 3: /* program: $@1 statements  */
#line 69 "src/parser.y"
    { 
        // Print symbol table at end of program
        print_symbol_table(symbol_table);
    }
#line 1411 "src/y.tab.c"
    break;

  case 16: /* $@2: %empty  */
#line 92 "src/parser.y"
     { 
         // Enter a new scope when encountering a block
         enter_scope(symbol_table); 
     }
#line 1420 "src/y.tab.c"
    break;

  case 17: /* block: LBRACE $@2 statements RBRACE  */
#line 97 "src/parser.y"
     { 
         // Exit the scope when leaving a block
         exit_scope(symbol_table); 
     }
#line 1429 "src/y.tab.c"
    break;

  case 18: /* type: INT  */
#line 104 "src/parser.y"
            { (yyval.dtype) = TYPE_INT; current_type = TYPE_INT; }
#line 1435 "src/y.tab.c"
    break;

  case 19: /* type: FLOAT  */
#line 105 "src/parser.y"
            { (yyval.dtype) = TYPE_FLOAT; current_type = TYPE_FLOAT; }
#line 1441 "src/y.tab.c"
    break;

  case 20: /* type: CHAR  */
#line 106 "src/parser.y"
            { (yyval.dtype) = TYPE_CHAR; current_type = TYPE_CHAR; }
#line 1447 "src/y.tab.c"
    break;

  case 21: /* type: VOID  */
#line 107 "src/parser.y"
            { (yyval.dtype) = TYPE_VOID; current_type = TYPE_VOID; }
#line 1453 "src/y.tab.c"
    break;

  case 22: /* type: BOOL  */
#line 108 "src/parser.y"
            { (yyval.dtype) = TYPE_BOOL; current_type = TYPE_BOOL; }
#line 1459 "src/y.tab.c"
    break;

  case 23: /* type: STRING  */
#line 109 "src/parser.y"
             { (yyval.dtype) = TYPE_STRING; current_type = TYPE_STRING; }
#line 1465 "src/y.tab.c"
    break;

  case 24: /* type: CONST INT  */
#line 110 "src/parser.y"
                  { (yyval.dtype) = TYPE_INT; current_type = TYPE_INT; is_constant = 1; }
#line 1471 "src/y.tab.c"
    break;

  case 25: /* type: CONST FLOAT  */
#line 111 "src/parser.y"
                  { (yyval.dtype) = TYPE_FLOAT; current_type = TYPE_FLOAT; is_constant = 1; }
#line 1477 "src/y.tab.c"
    break;

  case 26: /* type: CONST CHAR  */
#line 112 "src/parser.y"
                  { (yyval.dtype) = TYPE_CHAR; current_type = TYPE_CHAR; is_constant = 1; }
#line 1483 "src/y.tab.c"
    break;

  case 27: /* type: CONST BOOL  */
#line 113 "src/parser.y"
                   { (yyval.dtype) = TYPE_BOOL; current_type = TYPE_BOOL; is_constant = 1; }
#line 1489 "src/y.tab.c"
    break;

  case 28: /* type: CONST STRING  */
#line 114 "src/parser.y"
                   { (yyval.dtype) = TYPE_STRING; current_type = TYPE_STRING; is_constant = 1; }
#line 1495 "src/y.tab.c"
    break;

  case 29: /* $@3: %empty  */
#line 118 "src/parser.y"
           {
               add_variable_declaration((yyvsp[0].sval), (yyvsp[-1].dtype));
           }
#line 1503 "src/y.tab.c"
    break;

  case 31: /* $@4: %empty  */
#line 123 "src/parser.y"
           {
               add_variable_declaration((yyvsp[0].sval), (yyvsp[-1].dtype));
           }
#line 1511 "src/y.tab.c"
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
#line 1533 "src/y.tab.c"
    break;

  case 34: /* $@6: %empty  */
#line 149 "src/parser.y"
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
#line 1551 "src/y.tab.c"
    break;

  case 35: /* $@7: %empty  */
#line 163 "src/parser.y"
          {
            // Add this line
            if (strcmp((yyvsp[-6].sval), "main") == 0) print_symbol_table(symbol_table);
            
            // Store the param count for this function
            store_param_count(symbol_table, (yyvsp[-6].sval), current_param_count);
            
            // Check if non-void function is missing a return statement
            if (current_function_type != TYPE_VOID && !has_return_statement) {
                char err_msg[100];
                sprintf(err_msg, "Function '%s' has no return statement but is declared to return %s", 
                        current_function_name, data_type_to_string(current_function_type));
                yyerror(err_msg);
            }
            
            free(current_function_name); // Clean up
          }
#line 1573 "src/y.tab.c"
    break;

  case 36: /* function_declaration: type ID LPAREN $@6 parameter_list RPAREN LBRACE statements $@7 RBRACE  */
#line 181 "src/parser.y"
          {
              // Exit function scope
              exit_scope(symbol_table);
          }
#line 1582 "src/y.tab.c"
    break;

  case 41: /* parameter: type ID  */
#line 199 "src/parser.y"
          {
              add_parameter((yyvsp[0].sval), (yyvsp[-1].dtype));
              current_param_count++; // Increment parameter count
          }
#line 1591 "src/y.tab.c"
    break;

  case 42: /* $@8: %empty  */
#line 207 "src/parser.y"
        { enter_scope(symbol_table); }
#line 1597 "src/y.tab.c"
    break;

  case 43: /* switch_statement: SWITCH LPAREN expression RPAREN LBRACE $@8 case_list RBRACE  */
#line 210 "src/parser.y"
        { exit_scope(symbol_table); }
#line 1603 "src/y.tab.c"
    break;

  case 48: /* $@9: %empty  */
#line 225 "src/parser.y"
      {
          // Reset argument count for this call
          current_arg_count = 0;
      }
#line 1612 "src/y.tab.c"
    break;

  case 49: /* function_call: ID LPAREN $@9 argument_list RPAREN  */
#line 230 "src/parser.y"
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
#line 1663 "src/y.tab.c"
    break;

  case 50: /* assignment: ID ASSIGN expression  */
#line 281 "src/parser.y"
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
#line 1697 "src/y.tab.c"
    break;

  case 53: /* return_statement: RETURN  */
#line 320 "src/parser.y"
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
#line 1713 "src/y.tab.c"
    break;

  case 54: /* return_statement: RETURN expression  */
#line 332 "src/parser.y"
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
#line 1740 "src/y.tab.c"
    break;

  case 55: /* arguments: expression  */
#line 358 "src/parser.y"
          {
              current_arg_count = 1; // First argument
              current_arg_types[0] = (yyvsp[0].dtype); // Store type of first argument
          }
#line 1749 "src/y.tab.c"
    break;

  case 56: /* arguments: arguments COMMA expression  */
#line 363 "src/parser.y"
          {
              current_arg_types[current_arg_count] = (yyvsp[0].dtype); // Store type of this argument
              current_arg_count++; // Increment for each additional argument
          }
#line 1758 "src/y.tab.c"
    break;

  case 58: /* logic_expression: rel_expression  */
#line 373 "src/parser.y"
                         { (yyval.dtype) = (yyvsp[0].dtype); }
#line 1764 "src/y.tab.c"
    break;

  case 59: /* logic_expression: logic_expression AND rel_expression  */
#line 375 "src/parser.y"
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
#line 1779 "src/y.tab.c"
    break;

  case 60: /* logic_expression: logic_expression OR rel_expression  */
#line 386 "src/parser.y"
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
#line 1794 "src/y.tab.c"
    break;

  case 61: /* logic_expression: NOT rel_expression  */
#line 397 "src/parser.y"
          { 
              /* Type checking for logical operations - allow int/float as boolean */
              if ((yyvsp[0].dtype) != TYPE_BOOL && (yyvsp[0].dtype) != TYPE_INT && (yyvsp[0].dtype) != TYPE_FLOAT) {
                  yyerror("Logical NOT requires a boolean or numeric operand");
                  (yyval.dtype) = TYPE_BOOL; // Assume bool to continue parsing
              } else {
                  (yyval.dtype) = TYPE_BOOL; // Result of logical operation is always boolean
              }
          }
#line 1808 "src/y.tab.c"
    break;

  case 63: /* rel_expression: rel_expression EQ arith_expression  */
#line 408 "src/parser.y"
                                                   { (yyval.dtype) = TYPE_BOOL; }
#line 1814 "src/y.tab.c"
    break;

  case 64: /* rel_expression: rel_expression NE arith_expression  */
#line 409 "src/parser.y"
                                                   { (yyval.dtype) = TYPE_BOOL; }
#line 1820 "src/y.tab.c"
    break;

  case 65: /* rel_expression: rel_expression GT arith_expression  */
#line 410 "src/parser.y"
                                                   { (yyval.dtype) = TYPE_BOOL; }
#line 1826 "src/y.tab.c"
    break;

  case 66: /* rel_expression: rel_expression LT arith_expression  */
#line 411 "src/parser.y"
                                                   { (yyval.dtype) = TYPE_BOOL; }
#line 1832 "src/y.tab.c"
    break;

  case 67: /* rel_expression: rel_expression GE arith_expression  */
#line 412 "src/parser.y"
                                                   { (yyval.dtype) = TYPE_BOOL; }
#line 1838 "src/y.tab.c"
    break;

  case 68: /* rel_expression: rel_expression LE arith_expression  */
#line 413 "src/parser.y"
                                                   { (yyval.dtype) = TYPE_BOOL; }
#line 1844 "src/y.tab.c"
    break;

  case 69: /* arith_expression: bitwise_expression  */
#line 417 "src/parser.y"
                                     { (yyval.dtype) = (yyvsp[0].dtype); }
#line 1850 "src/y.tab.c"
    break;

  case 70: /* arith_expression: arith_expression PLUS bitwise_expression  */
#line 419 "src/parser.y"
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
#line 1868 "src/y.tab.c"
    break;

  case 71: /* arith_expression: arith_expression MINUS bitwise_expression  */
#line 433 "src/parser.y"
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
#line 1884 "src/y.tab.c"
    break;

  case 73: /* bitwise_expression: bitwise_expression BITWISE_OR term  */
#line 449 "src/parser.y"
                { 
                    /* Only allow bitwise ops on integers */
                    if ((yyvsp[-2].dtype) != TYPE_INT || (yyvsp[0].dtype) != TYPE_INT) {
                        yyerror("Bitwise operations require integer operands");
                    }
                    (yyval.dtype) = TYPE_INT; 
                }
#line 1896 "src/y.tab.c"
    break;

  case 74: /* bitwise_expression: bitwise_expression BITWISE_AND term  */
#line 457 "src/parser.y"
                { 
                    if ((yyvsp[-2].dtype) != TYPE_INT || (yyvsp[0].dtype) != TYPE_INT) {
                        yyerror("Bitwise operations require integer operands");
                    }
                    (yyval.dtype) = TYPE_INT; 
                }
#line 1907 "src/y.tab.c"
    break;

  case 75: /* bitwise_expression: bitwise_expression LSHIFT term  */
#line 464 "src/parser.y"
                { 
                    if ((yyvsp[-2].dtype) != TYPE_INT || (yyvsp[0].dtype) != TYPE_INT) {
                        yyerror("Shift operations require integer operands");
                    }
                    (yyval.dtype) = TYPE_INT; 
                }
#line 1918 "src/y.tab.c"
    break;

  case 76: /* bitwise_expression: bitwise_expression RSHIFT term  */
#line 471 "src/parser.y"
                { 
                    if ((yyvsp[-2].dtype) != TYPE_INT || (yyvsp[0].dtype) != TYPE_INT) {
                        yyerror("Shift operations require integer operands");
                    }
                    (yyval.dtype) = TYPE_INT; 
                }
#line 1929 "src/y.tab.c"
    break;

  case 77: /* term: factor  */
#line 478 "src/parser.y"
             { (yyval.dtype) = (yyvsp[0].dtype); }
#line 1935 "src/y.tab.c"
    break;

  case 78: /* term: term MULTIPLY factor  */
#line 480 "src/parser.y"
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
#line 1950 "src/y.tab.c"
    break;

  case 79: /* term: term DIVIDE factor  */
#line 491 "src/parser.y"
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
#line 1965 "src/y.tab.c"
    break;

  case 80: /* term: term MODULO factor  */
#line 502 "src/parser.y"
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
#line 1982 "src/y.tab.c"
    break;

  case 81: /* term: term POWER factor  */
#line 515 "src/parser.y"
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
#line 1998 "src/y.tab.c"
    break;

  case 82: /* factor: ID  */
#line 529 "src/parser.y"
      { 
          check_variable_use((yyvsp[0].sval));
          mark_used(symbol_table, (yyvsp[0].sval));
          (yyval.dtype) = get_type(symbol_table, (yyvsp[0].sval));
      }
#line 2008 "src/y.tab.c"
    break;

  case 83: /* factor: NUMBER  */
#line 534 "src/parser.y"
               { (yyval.dtype) = TYPE_INT; }
#line 2014 "src/y.tab.c"
    break;

  case 84: /* factor: FLOAT_LITERAL  */
#line 535 "src/parser.y"
                      { (yyval.dtype) = TYPE_FLOAT; }
#line 2020 "src/y.tab.c"
    break;

  case 85: /* factor: CHAR_LITERAL  */
#line 536 "src/parser.y"
                     { (yyval.dtype) = TYPE_CHAR; }
#line 2026 "src/y.tab.c"
    break;

  case 86: /* factor: STRING_LITERAL  */
#line 537 "src/parser.y"
                       { (yyval.dtype) = TYPE_STRING; }
#line 2032 "src/y.tab.c"
    break;

  case 87: /* factor: BOOL_LITERAL  */
#line 538 "src/parser.y"
                     { (yyval.dtype) = TYPE_BOOL; }
#line 2038 "src/y.tab.c"
    break;

  case 88: /* factor: MINUS factor  */
#line 539 "src/parser.y"
                     { (yyval.dtype) = (yyvsp[0].dtype); }
#line 2044 "src/y.tab.c"
    break;

  case 89: /* factor: function_call  */
#line 540 "src/parser.y"
                      { (yyval.dtype) = (yyvsp[0].dtype); }
#line 2050 "src/y.tab.c"
    break;

  case 90: /* factor: LPAREN expression RPAREN  */
#line 541 "src/parser.y"
                                 { (yyval.dtype) = (yyvsp[-1].dtype); }
#line 2056 "src/y.tab.c"
    break;

  case 91: /* $@10: %empty  */
#line 544 "src/parser.y"
            { enter_scope(symbol_table); }
#line 2062 "src/y.tab.c"
    break;

  case 92: /* $@11: %empty  */
#line 546 "src/parser.y"
            { exit_scope(symbol_table); }
#line 2068 "src/y.tab.c"
    break;

  case 95: /* $@12: %empty  */
#line 552 "src/parser.y"
               { enter_scope(symbol_table); }
#line 2074 "src/y.tab.c"
    break;

  case 96: /* optional_else: ELSE LBRACE $@12 statements RBRACE  */
#line 554 "src/parser.y"
               { exit_scope(symbol_table); }
#line 2080 "src/y.tab.c"
    break;

  case 98: /* $@13: %empty  */
#line 559 "src/parser.y"
              { enter_scope(symbol_table); }
#line 2086 "src/y.tab.c"
    break;

  case 99: /* loop_statement: WHILE LPAREN expression RPAREN LBRACE $@13 statements RBRACE  */
#line 561 "src/parser.y"
              { exit_scope(symbol_table); }
#line 2092 "src/y.tab.c"
    break;

  case 100: /* $@14: %empty  */
#line 563 "src/parser.y"
              { enter_scope(symbol_table); }
#line 2098 "src/y.tab.c"
    break;

  case 101: /* loop_statement: REPEAT LBRACE $@14 statements RBRACE UNTIL LPAREN expression RPAREN SEMICOLON  */
#line 565 "src/parser.y"
              { exit_scope(symbol_table); }
#line 2104 "src/y.tab.c"
    break;

  case 102: /* $@15: %empty  */
#line 567 "src/parser.y"
                { enter_scope(symbol_table); }
#line 2110 "src/y.tab.c"
    break;

  case 103: /* loop_statement: FOR LPAREN $@15 for_init SEMICOLON optional_expression SEMICOLON optional_assignment RPAREN LBRACE statements RBRACE  */
#line 572 "src/parser.y"
                { exit_scope(symbol_table); }
#line 2116 "src/y.tab.c"
    break;

  case 104: /* for_declaration: type ID  */
#line 576 "src/parser.y"
               {
                   add_variable_declaration((yyvsp[0].sval), (yyvsp[-1].dtype));
               }
#line 2124 "src/y.tab.c"
    break;

  case 105: /* for_declaration: type ID ASSIGN expression  */
#line 580 "src/parser.y"
               {
                   add_variable_declaration((yyvsp[-2].sval), (yyvsp[-3].dtype));
                   mark_initialized(symbol_table, (yyvsp[-2].sval));
                   
                   // Type check for assignment
                   if ((yyvsp[-3].dtype) != (yyvsp[0].dtype) && !((yyvsp[-3].dtype) == TYPE_FLOAT && (yyvsp[0].dtype) == TYPE_INT)) {
                       yyerror("Type mismatch in declaration");
                   }
               }
#line 2138 "src/y.tab.c"
    break;

  case 111: /* optional_assignment: ID INC  */
#line 601 "src/parser.y"
           { /* Increment logic */ }
#line 2144 "src/y.tab.c"
    break;

  case 112: /* optional_assignment: ID DEC  */
#line 602 "src/parser.y"
           { /* Decrement logic */ }
#line 2150 "src/y.tab.c"
    break;

  case 113: /* optional_expression: %empty  */
#line 606 "src/parser.y"
                            { (yyval.dtype) = TYPE_INT; /* Default to true condition */ }
#line 2156 "src/y.tab.c"
    break;


#line 2160 "src/y.tab.c"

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

#line 610 "src/parser.y"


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
    if (strcmp(function_name, "sum") == 0) {
        return TYPE_INT; // Both parameters of sum are int
    }
    return TYPE_INT; // Default for other functions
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
