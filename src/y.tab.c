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

#line 99 "src/y.tab.c"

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
  YYSYMBOL_COMMA = 25,                     /* COMMA  */
  YYSYMBOL_ID = 26,                        /* ID  */
  YYSYMBOL_NUMBER = 27,                    /* NUMBER  */
  YYSYMBOL_SWITCH = 28,                    /* SWITCH  */
  YYSYMBOL_CASE = 29,                      /* CASE  */
  YYSYMBOL_DEFAULT = 30,                   /* DEFAULT  */
  YYSYMBOL_EQ = 31,                        /* EQ  */
  YYSYMBOL_LT = 32,                        /* LT  */
  YYSYMBOL_GT = 33,                        /* GT  */
  YYSYMBOL_LE = 34,                        /* LE  */
  YYSYMBOL_GE = 35,                        /* GE  */
  YYSYMBOL_NE = 36,                        /* NE  */
  YYSYMBOL_CONST = 37,                     /* CONST  */
  YYSYMBOL_AND = 38,                       /* AND  */
  YYSYMBOL_OR = 39,                        /* OR  */
  YYSYMBOL_NOT = 40,                       /* NOT  */
  YYSYMBOL_COLON = 41,                     /* COLON  */
  YYSYMBOL_LBRACKET = 42,                  /* LBRACKET  */
  YYSYMBOL_RBRACKET = 43,                  /* RBRACKET  */
  YYSYMBOL_ARROW = 44,                     /* ARROW  */
  YYSYMBOL_INC = 45,                       /* INC  */
  YYSYMBOL_DEC = 46,                       /* DEC  */
  YYSYMBOL_TERNARY = 47,                   /* TERNARY  */
  YYSYMBOL_FLOAT_LITERAL = 48,             /* FLOAT_LITERAL  */
  YYSYMBOL_YYACCEPT = 49,                  /* $accept  */
  YYSYMBOL_program = 50,                   /* program  */
  YYSYMBOL_51_1 = 51,                      /* $@1  */
  YYSYMBOL_statements = 52,                /* statements  */
  YYSYMBOL_statement = 53,                 /* statement  */
  YYSYMBOL_block = 54,                     /* block  */
  YYSYMBOL_55_2 = 55,                      /* $@2  */
  YYSYMBOL_type = 56,                      /* type  */
  YYSYMBOL_declaration = 57,               /* declaration  */
  YYSYMBOL_58_3 = 58,                      /* $@3  */
  YYSYMBOL_59_4 = 59,                      /* $@4  */
  YYSYMBOL_60_5 = 60,                      /* $@5  */
  YYSYMBOL_function_declaration = 61,      /* function_declaration  */
  YYSYMBOL_62_6 = 62,                      /* $@6  */
  YYSYMBOL_63_7 = 63,                      /* $@7  */
  YYSYMBOL_parameter_list = 64,            /* parameter_list  */
  YYSYMBOL_parameters = 65,                /* parameters  */
  YYSYMBOL_parameter = 66,                 /* parameter  */
  YYSYMBOL_switch_statement = 67,          /* switch_statement  */
  YYSYMBOL_68_8 = 68,                      /* $@8  */
  YYSYMBOL_case_list = 69,                 /* case_list  */
  YYSYMBOL_case_item = 70,                 /* case_item  */
  YYSYMBOL_function_call = 71,             /* function_call  */
  YYSYMBOL_assignment = 72,                /* assignment  */
  YYSYMBOL_argument_list = 73,             /* argument_list  */
  YYSYMBOL_return_statement = 74,          /* return_statement  */
  YYSYMBOL_arguments = 75,                 /* arguments  */
  YYSYMBOL_expression = 76,                /* expression  */
  YYSYMBOL_logic_expression = 77,          /* logic_expression  */
  YYSYMBOL_rel_expression = 78,            /* rel_expression  */
  YYSYMBOL_arith_expression = 79,          /* arith_expression  */
  YYSYMBOL_term = 80,                      /* term  */
  YYSYMBOL_factor = 81,                    /* factor  */
  YYSYMBOL_if_statement = 82,              /* if_statement  */
  YYSYMBOL_83_9 = 83,                      /* $@9  */
  YYSYMBOL_84_10 = 84,                     /* $@10  */
  YYSYMBOL_optional_else = 85,             /* optional_else  */
  YYSYMBOL_86_11 = 86,                     /* $@11  */
  YYSYMBOL_loop_statement = 87,            /* loop_statement  */
  YYSYMBOL_88_12 = 88,                     /* $@12  */
  YYSYMBOL_89_13 = 89,                     /* $@13  */
  YYSYMBOL_90_14 = 90,                     /* $@14  */
  YYSYMBOL_for_declaration = 91,           /* for_declaration  */
  YYSYMBOL_for_init = 92,                  /* for_init  */
  YYSYMBOL_optional_assignment = 93,       /* optional_assignment  */
  YYSYMBOL_optional_expression = 94        /* optional_expression  */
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
#define YYLAST   325

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  49
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  46
/* YYNRULES -- Number of rules.  */
#define YYNRULES  95
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  176

/* YYMAXUTOK -- Last valid token kind.  */
#define YYMAXUTOK   303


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
      45,    46,    47,    48
};

#if YYDEBUG
/* YYRLINE[YYN] -- Source line where rule number YYN was defined.  */
static const yytype_int16 yyrline[] =
{
       0,    52,    52,    52,    63,    64,    67,    68,    69,    70,
      71,    72,    73,    74,    75,    76,    80,    79,    92,    93,
      94,    95,    96,    97,    98,   102,   101,   107,   111,   106,
     123,   129,   122,   139,   141,   145,   146,   150,   158,   157,
     165,   166,   170,   171,   175,   192,   215,   217,   222,   223,
     227,   228,   231,   235,   236,   237,   238,   241,   242,   243,
     244,   245,   248,   256,   264,   267,   274,   281,   284,   290,
     291,   292,   293,   297,   299,   296,   303,   305,   304,   311,
     310,   315,   314,   319,   318,   327,   331,   344,   346,   347,
     350,   352,   353,   354,   358,   359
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
  "RPAREN", "LBRACE", "RBRACE", "SEMICOLON", "COMMA", "ID", "NUMBER",
  "SWITCH", "CASE", "DEFAULT", "EQ", "LT", "GT", "LE", "GE", "NE", "CONST",
  "AND", "OR", "NOT", "COLON", "LBRACKET", "RBRACKET", "ARROW", "INC",
  "DEC", "TERNARY", "FLOAT_LITERAL", "$accept", "program", "$@1",
  "statements", "statement", "block", "$@2", "type", "declaration", "$@3",
  "$@4", "$@5", "function_declaration", "$@6", "$@7", "parameter_list",
  "parameters", "parameter", "switch_statement", "$@8", "case_list",
  "case_item", "function_call", "assignment", "argument_list",
  "return_statement", "arguments", "expression", "logic_expression",
  "rel_expression", "arith_expression", "term", "factor", "if_statement",
  "$@9", "$@10", "optional_else", "$@11", "loop_statement", "$@12", "$@13",
  "$@14", "for_declaration", "for_init", "optional_assignment",
  "optional_expression", YY_NULLPTR
};

static const char *
yysymbol_name (yysymbol_kind_t yysymbol)
{
  return yytname[yysymbol];
}
#endif

#define YYPACT_NINF (-58)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-28)

#define yytable_value_is_error(Yyn) \
  0

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int16 yypact[] =
{
     -58,     6,   288,   -58,   -10,    -5,    -3,     4,    -7,   -58,
     -58,   -58,   -58,    27,   -58,    32,    15,    29,   288,   -58,
     -58,    40,   -58,   -58,   -58,    44,    48,    54,   -58,   -58,
      27,    27,   -58,   -58,   -58,    27,    56,   -58,    86,   -58,
     -58,   -58,    22,    68,    99,   105,   -58,   288,    27,    27,
      27,   -58,   -58,   -58,   -58,   116,   -58,   -58,   -58,    61,
      77,   288,     1,    90,    68,    86,    86,    86,    86,    86,
      86,    86,    86,    86,    86,    20,   -58,   109,   108,   -58,
     118,   -58,   113,   129,   127,   130,    82,   136,   132,   -58,
     -58,   137,   -58,    68,    68,    99,    99,    99,    99,   105,
     105,   -58,   -58,   -58,   -58,    27,   134,    52,   -58,    27,
     -58,   -58,   155,   144,    27,   -58,   -58,   138,   146,   143,
     -58,   -58,   288,   288,   163,    27,   -58,   151,   112,   -58,
     162,    52,   161,   168,   198,    27,   -58,   160,   165,   147,
      26,   -58,   288,   -58,   -58,   -58,   -58,   166,    25,   -58,
     172,   148,   288,   -58,   -58,   288,   191,   173,   -58,   -58,
     176,   288,   288,   177,   180,   -58,   -58,   288,   288,   -58,
     -58,   228,   288,   -58,   258,   -58
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_int8 yydefact[] =
{
       2,     0,     0,     1,     0,     0,     0,     0,     0,    18,
      19,    20,    21,    48,    16,     0,     0,     0,     3,     4,
      15,     0,     6,    11,     9,     0,     0,     0,     8,    10,
       0,     0,    81,    83,    14,     0,    68,    69,     0,    70,
      71,    49,    52,    53,    57,    64,    67,     0,     0,    46,
       0,    22,    23,    24,     5,    25,    12,     7,    13,     0,
       0,     0,    87,     0,    56,     0,     0,     0,     0,     0,
       0,     0,     0,     0,     0,     0,    45,     0,    47,    50,
       0,    30,     0,     0,     0,     0,     0,     0,     0,    88,
      89,     0,    72,    54,    55,    59,    58,    61,    60,    62,
      63,    65,    66,    17,    44,     0,     0,    33,    26,     0,
      73,    79,     0,    85,    94,    51,    38,     0,     0,    34,
      35,    28,     0,     0,     0,     0,    95,     0,     0,    37,
       0,     0,     0,     0,     0,     0,    86,    90,     0,     0,
       0,    40,     0,    36,    29,    74,    80,     0,     0,    91,
       0,     0,     0,    39,    41,    31,    76,     0,    92,    93,
       0,     0,    43,     0,     0,    75,    82,     0,    42,    32,
      77,     0,     0,    84,     0,    78
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int8 yypgoto[] =
{
     -58,   -58,   -58,   -43,   -17,   -58,   -58,   -57,   -58,   -58,
     -58,   -58,   -58,   -58,   -58,   -58,   -58,    83,   -58,   -58,
     -58,    59,    -2,   -54,   -58,   -58,   -58,   -28,   -58,   -29,
      58,    72,    73,   -58,   -58,   -58,   -58,   -58,   -58,   -58,
     -58,   -58,   -58,   -58,   -58,   -58
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_uint8 yydefgoto[] =
{
       0,     1,     2,    18,    19,    20,    47,    21,    22,    82,
      83,   132,    23,   107,   163,   118,   119,   120,    24,   128,
     140,   141,    40,    26,    77,    27,    78,    41,    42,    43,
      44,    45,    46,    28,   122,   156,   165,   172,    29,   123,
      61,    62,    90,    91,   150,   127
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_int16 yytable[] =
{
      25,    54,    59,    60,    75,    88,     3,    63,    89,    64,
      30,     9,    10,    11,    12,    31,    25,    34,    86,    32,
      76,    79,    80,     4,    33,     5,     6,    87,     7,     8,
       9,    10,    11,    12,    13,    50,    93,    94,    17,    51,
      52,    53,    14,   103,    48,    25,    15,    35,    16,   153,
     117,    48,    49,    36,    37,   138,   139,    17,    54,    25,
      65,    66,     9,    10,    11,    12,    55,    38,    56,    54,
     158,   159,    57,    25,   117,    39,    49,   115,    58,   133,
     134,   121,    84,   149,    25,     4,   126,     5,     6,    17,
       7,     8,     9,    10,    11,    12,    13,   136,    85,   155,
      67,    68,    69,    70,    14,   112,    35,   147,    15,   162,
      16,    92,    36,    37,    71,    72,    54,    54,   168,    17,
      25,    25,    73,    74,   171,    95,    96,    97,    98,   174,
     104,    25,    25,   105,    39,   -27,    81,   108,    54,   106,
      25,   138,   139,    99,   100,    54,   101,   102,   109,   110,
      25,    54,   111,    25,    54,    48,   116,    54,   113,    25,
      25,   114,   124,   125,   129,    25,    25,   130,   131,    25,
      25,     4,    25,     5,     6,   137,     7,     8,     9,    10,
      11,    12,    13,   135,   142,   144,   148,   157,   152,   161,
      14,   145,   151,   160,    15,   164,    16,   166,   167,   154,
     169,     4,   170,     5,     6,    17,     7,     8,     9,    10,
      11,    12,    13,     0,   143,     0,     0,     0,     0,     0,
      14,   146,     0,     0,    15,     0,    16,     0,     0,     0,
       0,     4,     0,     5,     6,    17,     7,     8,     9,    10,
      11,    12,    13,     0,     0,     0,     0,     0,     0,     0,
      14,   173,     0,     0,    15,     0,    16,     0,     0,     0,
       0,     4,     0,     5,     6,    17,     7,     8,     9,    10,
      11,    12,    13,     0,     0,     0,     0,     0,     0,     0,
      14,   175,     0,     0,    15,     0,    16,     0,     0,     0,
       0,     4,     0,     5,     6,    17,     7,     8,     9,    10,
      11,    12,    13,     0,     0,     0,     0,     0,     0,     0,
      14,     0,     0,     0,    15,     0,    16,     0,     0,     0,
       0,     0,     0,     0,     0,    17
};

static const yytype_int16 yycheck[] =
{
       2,    18,    30,    31,    47,    62,     0,    35,    62,    38,
      20,    10,    11,    12,    13,    20,    18,    24,    61,    22,
      48,    49,    50,     3,    20,     5,     6,    26,     8,     9,
      10,    11,    12,    13,    14,    20,    65,    66,    37,    10,
      11,    12,    22,    23,    19,    47,    26,    20,    28,    23,
     107,    19,    20,    26,    27,    29,    30,    37,    75,    61,
      38,    39,    10,    11,    12,    13,    26,    40,    24,    86,
      45,    46,    24,    75,   131,    48,    20,   105,    24,   122,
     123,   109,    21,   137,    86,     3,   114,     5,     6,    37,
       8,     9,    10,    11,    12,    13,    14,   125,    21,   142,
      32,    33,    34,    35,    22,    23,    20,   135,    26,   152,
      28,    21,    26,    27,    15,    16,   133,   134,   161,    37,
     122,   123,    17,    18,   167,    67,    68,    69,    70,   172,
      21,   133,   134,    25,    48,    19,    20,    24,   155,    21,
     142,    29,    30,    71,    72,   162,    73,    74,    19,    22,
     152,   168,    22,   155,   171,    19,    22,   174,    26,   161,
     162,    24,     7,    19,    26,   167,   168,    21,    25,   171,
     172,     3,   174,     5,     6,    24,     8,     9,    10,    11,
      12,    13,    14,    20,    22,    24,    26,    21,    41,    41,
      22,    23,    27,    21,    26,     4,    28,    24,    22,   140,
      23,     3,    22,     5,     6,    37,     8,     9,    10,    11,
      12,    13,    14,    -1,   131,    -1,    -1,    -1,    -1,    -1,
      22,    23,    -1,    -1,    26,    -1,    28,    -1,    -1,    -1,
      -1,     3,    -1,     5,     6,    37,     8,     9,    10,    11,
      12,    13,    14,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      22,    23,    -1,    -1,    26,    -1,    28,    -1,    -1,    -1,
      -1,     3,    -1,     5,     6,    37,     8,     9,    10,    11,
      12,    13,    14,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      22,    23,    -1,    -1,    26,    -1,    28,    -1,    -1,    -1,
      -1,     3,    -1,     5,     6,    37,     8,     9,    10,    11,
      12,    13,    14,    -1,    -1,    -1,    -1,    -1,    -1,    -1,
      22,    -1,    -1,    -1,    26,    -1,    28,    -1,    -1,    -1,
      -1,    -1,    -1,    -1,    -1,    37
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_int8 yystos[] =
{
       0,    50,    51,     0,     3,     5,     6,     8,     9,    10,
      11,    12,    13,    14,    22,    26,    28,    37,    52,    53,
      54,    56,    57,    61,    67,    71,    72,    74,    82,    87,
      20,    20,    22,    20,    24,    20,    26,    27,    40,    48,
      71,    76,    77,    78,    79,    80,    81,    55,    19,    20,
      20,    10,    11,    12,    53,    26,    24,    24,    24,    76,
      76,    89,    90,    76,    78,    38,    39,    32,    33,    34,
      35,    15,    16,    17,    18,    52,    76,    73,    75,    76,
      76,    20,    58,    59,    21,    21,    52,    26,    56,    72,
      91,    92,    21,    78,    78,    79,    79,    79,    79,    80,
      80,    81,    81,    23,    21,    25,    21,    62,    24,    19,
      22,    22,    23,    26,    24,    76,    22,    56,    64,    65,
      66,    76,    83,    88,     7,    19,    76,    94,    68,    26,
      21,    25,    60,    52,    52,    20,    76,    24,    29,    30,
      69,    70,    22,    66,    24,    23,    23,    76,    26,    72,
      93,    27,    41,    23,    70,    52,    84,    21,    45,    46,
      21,    41,    52,    63,     4,    85,    24,    22,    52,    23,
      22,    52,    86,    23,    52,    23
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr1[] =
{
       0,    49,    51,    50,    52,    52,    53,    53,    53,    53,
      53,    53,    53,    53,    53,    53,    55,    54,    56,    56,
      56,    56,    56,    56,    56,    58,    57,    59,    60,    57,
      62,    63,    61,    64,    64,    65,    65,    66,    68,    67,
      69,    69,    70,    70,    71,    72,    73,    73,    74,    74,
      75,    75,    76,    77,    77,    77,    77,    78,    78,    78,
      78,    78,    79,    79,    79,    80,    80,    80,    81,    81,
      81,    81,    81,    83,    84,    82,    85,    86,    85,    88,
      87,    89,    87,    90,    87,    91,    91,    92,    92,    92,
      93,    93,    93,    93,    94,    94
};

/* YYR2[RULE-NUM] -- Number of symbols on the right-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr2[] =
{
       0,     2,     0,     2,     1,     2,     1,     2,     1,     1,
       1,     1,     2,     2,     2,     1,     0,     4,     1,     1,
       1,     1,     2,     2,     2,     0,     4,     0,     0,     7,
       0,     0,    10,     0,     1,     1,     3,     2,     0,     8,
       1,     2,     4,     3,     4,     3,     0,     1,     1,     2,
       1,     3,     1,     1,     3,     3,     2,     1,     3,     3,
       3,     3,     3,     3,     1,     3,     3,     1,     1,     1,
       1,     1,     3,     0,     0,    10,     0,     0,     5,     0,
       8,     0,    10,     0,    12,     2,     4,     0,     1,     1,
       0,     1,     2,     2,     0,     1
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
#line 52 "src/parser.y"
    { 
        // Initialize symbol table at start of program
        symbol_table = create_symbol_table();
    }
#line 1338 "src/y.tab.c"
    break;

  case 3: /* program: $@1 statements  */
#line 57 "src/parser.y"
    { 
        // Print symbol table at end of program
        // print_symbol_table(symbol_table);
    }
#line 1347 "src/y.tab.c"
    break;

  case 16: /* $@2: %empty  */
#line 80 "src/parser.y"
     { 
         // Enter a new scope when encountering a block
         enter_scope(symbol_table); 
     }
#line 1356 "src/y.tab.c"
    break;

  case 17: /* block: LBRACE $@2 statements RBRACE  */
#line 85 "src/parser.y"
     { 
         // Exit the scope when leaving a block
         exit_scope(symbol_table); 
     }
#line 1365 "src/y.tab.c"
    break;

  case 18: /* type: INT  */
#line 92 "src/parser.y"
            { (yyval.dtype) = TYPE_INT; current_type = TYPE_INT; }
#line 1371 "src/y.tab.c"
    break;

  case 19: /* type: FLOAT  */
#line 93 "src/parser.y"
            { (yyval.dtype) = TYPE_FLOAT; current_type = TYPE_FLOAT; }
#line 1377 "src/y.tab.c"
    break;

  case 20: /* type: CHAR  */
#line 94 "src/parser.y"
            { (yyval.dtype) = TYPE_CHAR; current_type = TYPE_CHAR; }
#line 1383 "src/y.tab.c"
    break;

  case 21: /* type: VOID  */
#line 95 "src/parser.y"
            { (yyval.dtype) = TYPE_VOID; current_type = TYPE_VOID; }
#line 1389 "src/y.tab.c"
    break;

  case 22: /* type: CONST INT  */
#line 96 "src/parser.y"
                  { (yyval.dtype) = TYPE_INT; current_type = TYPE_INT; is_constant = 1; }
#line 1395 "src/y.tab.c"
    break;

  case 23: /* type: CONST FLOAT  */
#line 97 "src/parser.y"
                  { (yyval.dtype) = TYPE_FLOAT; current_type = TYPE_FLOAT; is_constant = 1; }
#line 1401 "src/y.tab.c"
    break;

  case 24: /* type: CONST CHAR  */
#line 98 "src/parser.y"
                  { (yyval.dtype) = TYPE_CHAR; current_type = TYPE_CHAR; is_constant = 1; }
#line 1407 "src/y.tab.c"
    break;

  case 25: /* $@3: %empty  */
#line 102 "src/parser.y"
           {
               add_variable_declaration((yyvsp[0].sval), (yyvsp[-1].dtype));
           }
#line 1415 "src/y.tab.c"
    break;

  case 27: /* $@4: %empty  */
#line 107 "src/parser.y"
           {
               add_variable_declaration((yyvsp[0].sval), (yyvsp[-1].dtype));
           }
#line 1423 "src/y.tab.c"
    break;

  case 28: /* $@5: %empty  */
#line 111 "src/parser.y"
           {
               mark_initialized(symbol_table, (yyvsp[-3].sval));
               // Type check for assignment
               if ((yyvsp[-4].dtype) != (yyvsp[0].dtype) && !((yyvsp[-4].dtype) == TYPE_FLOAT && (yyvsp[0].dtype) == TYPE_INT)) {
                   yyerror("Type mismatch in declaration");
               }
           }
#line 1435 "src/y.tab.c"
    break;

  case 30: /* $@6: %empty  */
#line 123 "src/parser.y"
          { 
              // Add function to symbol table
              add_function_declaration((yyvsp[-1].sval), (yyvsp[-2].dtype));
              // Enter function scope
              enter_scope(symbol_table);
          }
#line 1446 "src/y.tab.c"
    break;

  case 31: /* $@7: %empty  */
#line 129 "src/parser.y"
                                                  {
           // Add this line
           if (strcmp((yyvsp[-6].sval), "main") == 0) print_symbol_table(symbol_table);
          }
#line 1455 "src/y.tab.c"
    break;

  case 32: /* function_declaration: type ID LPAREN $@6 parameter_list RPAREN LBRACE statements $@7 RBRACE  */
#line 133 "src/parser.y"
          {
              // Exit function scope
              exit_scope(symbol_table);
          }
#line 1464 "src/y.tab.c"
    break;

  case 37: /* parameter: type ID  */
#line 151 "src/parser.y"
          {
              add_parameter((yyvsp[0].sval), (yyvsp[-1].dtype));
          }
#line 1472 "src/y.tab.c"
    break;

  case 38: /* $@8: %empty  */
#line 158 "src/parser.y"
        { enter_scope(symbol_table); }
#line 1478 "src/y.tab.c"
    break;

  case 39: /* switch_statement: SWITCH LPAREN expression RPAREN LBRACE $@8 case_list RBRACE  */
#line 161 "src/parser.y"
        { exit_scope(symbol_table); }
#line 1484 "src/y.tab.c"
    break;

  case 44: /* function_call: ID LPAREN argument_list RPAREN  */
#line 176 "src/parser.y"
      {
          // Check if function exists
          SymbolTableEntry *entry = lookup_symbol_all_scopes(symbol_table, (yyvsp[-3].sval));
          if (entry == NULL) {
              yyerror("Undefined function");
              (yyval.dtype) = TYPE_INT; // Default to prevent cascading errors
          } else if (entry->symbol_type != SYM_FUNCTION) {
              yyerror("Not a function");
              (yyval.dtype) = TYPE_INT; // Default to prevent cascading errors
          } else {
              mark_used(symbol_table, (yyvsp[-3].sval));
              (yyval.dtype) = entry->data_type; // Set the return type
          }
      }
#line 1503 "src/y.tab.c"
    break;

  case 45: /* assignment: ID ASSIGN expression  */
#line 193 "src/parser.y"
          {
              // Check if variable exists
              check_variable_use((yyvsp[-2].sval));

                // Check if it's a constant
                SymbolTableEntry *entry = lookup_symbol_all_scopes(symbol_table, (yyvsp[-2].sval));
                if (entry->is_constant) {
                    yyerror("Cannot assign to constant variable");
                }
    

              // Mark as initialized
              mark_initialized(symbol_table, (yyvsp[-2].sval));
              
              // Check type compatibility
              DataType var_type = get_type(symbol_table, (yyvsp[-2].sval));
              if (var_type != (yyvsp[0].dtype) && !(var_type == TYPE_FLOAT && (yyvsp[0].dtype) == TYPE_INT)) {
                  yyerror("Type mismatch in assignment");
              }
          }
#line 1528 "src/y.tab.c"
    break;

  case 54: /* logic_expression: logic_expression AND rel_expression  */
#line 236 "src/parser.y"
                                              { (yyval.dtype) = TYPE_INT; }
#line 1534 "src/y.tab.c"
    break;

  case 55: /* logic_expression: logic_expression OR rel_expression  */
#line 237 "src/parser.y"
                                              { (yyval.dtype) = TYPE_INT; }
#line 1540 "src/y.tab.c"
    break;

  case 56: /* logic_expression: NOT rel_expression  */
#line 238 "src/parser.y"
                                              { (yyval.dtype) = TYPE_INT; }
#line 1546 "src/y.tab.c"
    break;

  case 58: /* rel_expression: rel_expression GT arith_expression  */
#line 242 "src/parser.y"
                                                   { (yyval.dtype) = (yyvsp[-2].dtype); /* Set appropriate type */ }
#line 1552 "src/y.tab.c"
    break;

  case 59: /* rel_expression: rel_expression LT arith_expression  */
#line 243 "src/parser.y"
                                                   { (yyval.dtype) = (yyvsp[-2].dtype); /* Set appropriate type */ }
#line 1558 "src/y.tab.c"
    break;

  case 60: /* rel_expression: rel_expression GE arith_expression  */
#line 244 "src/parser.y"
                                                   { (yyval.dtype) = (yyvsp[-2].dtype); /* Set appropriate type */ }
#line 1564 "src/y.tab.c"
    break;

  case 61: /* rel_expression: rel_expression LE arith_expression  */
#line 245 "src/parser.y"
                                                   { (yyval.dtype) = (yyvsp[-2].dtype); /* Set appropriate type */ }
#line 1570 "src/y.tab.c"
    break;

  case 62: /* arith_expression: arith_expression PLUS term  */
#line 249 "src/parser.y"
                {
                    // Add type promotion like in the term rule
                    if ((yyvsp[-2].dtype) == TYPE_FLOAT || (yyvsp[0].dtype) == TYPE_FLOAT)
                        (yyval.dtype) = TYPE_FLOAT;
                    else
                        (yyval.dtype) = TYPE_INT;
                }
#line 1582 "src/y.tab.c"
    break;

  case 63: /* arith_expression: arith_expression MINUS term  */
#line 257 "src/parser.y"
                {
                    // Add type promotion like in the term rule
                    if ((yyvsp[-2].dtype) == TYPE_FLOAT || (yyvsp[0].dtype) == TYPE_FLOAT)
                        (yyval.dtype) = TYPE_FLOAT;
                    else
                        (yyval.dtype) = TYPE_INT;
                }
#line 1594 "src/y.tab.c"
    break;

  case 64: /* arith_expression: term  */
#line 264 "src/parser.y"
                       { (yyval.dtype) = (yyvsp[0].dtype); }
#line 1600 "src/y.tab.c"
    break;

  case 65: /* term: term MULTIPLY factor  */
#line 268 "src/parser.y"
    { 
        if ((yyvsp[-2].dtype) == TYPE_FLOAT || (yyvsp[0].dtype) == TYPE_FLOAT)
            (yyval.dtype) = TYPE_FLOAT;
        else
            (yyval.dtype) = TYPE_INT;
    }
#line 1611 "src/y.tab.c"
    break;

  case 66: /* term: term DIVIDE factor  */
#line 275 "src/parser.y"
    { 
        if ((yyvsp[-2].dtype) == TYPE_FLOAT || (yyvsp[0].dtype) == TYPE_FLOAT)
            (yyval.dtype) = TYPE_FLOAT;
        else
            (yyval.dtype) = TYPE_INT;
    }
#line 1622 "src/y.tab.c"
    break;

  case 67: /* term: factor  */
#line 281 "src/parser.y"
             { (yyval.dtype) = (yyvsp[0].dtype); }
#line 1628 "src/y.tab.c"
    break;

  case 68: /* factor: ID  */
#line 285 "src/parser.y"
      { 
          check_variable_use((yyvsp[0].sval));
          mark_used(symbol_table, (yyvsp[0].sval));
          (yyval.dtype) = get_type(symbol_table, (yyvsp[0].sval));
      }
#line 1638 "src/y.tab.c"
    break;

  case 69: /* factor: NUMBER  */
#line 290 "src/parser.y"
               { (yyval.dtype) = TYPE_INT; }
#line 1644 "src/y.tab.c"
    break;

  case 70: /* factor: FLOAT_LITERAL  */
#line 291 "src/parser.y"
                      { (yyval.dtype) = TYPE_FLOAT; }
#line 1650 "src/y.tab.c"
    break;

  case 71: /* factor: function_call  */
#line 292 "src/parser.y"
                      { (yyval.dtype) = (yyvsp[0].dtype); }
#line 1656 "src/y.tab.c"
    break;

  case 72: /* factor: LPAREN expression RPAREN  */
#line 293 "src/parser.y"
                                 { (yyval.dtype) = (yyvsp[-1].dtype); }
#line 1662 "src/y.tab.c"
    break;

  case 73: /* $@9: %empty  */
#line 297 "src/parser.y"
            { enter_scope(symbol_table); }
#line 1668 "src/y.tab.c"
    break;

  case 74: /* $@10: %empty  */
#line 299 "src/parser.y"
            { exit_scope(symbol_table); }
#line 1674 "src/y.tab.c"
    break;

  case 77: /* $@11: %empty  */
#line 305 "src/parser.y"
               { enter_scope(symbol_table); }
#line 1680 "src/y.tab.c"
    break;

  case 78: /* optional_else: ELSE LBRACE $@11 statements RBRACE  */
#line 307 "src/parser.y"
               { exit_scope(symbol_table); }
#line 1686 "src/y.tab.c"
    break;

  case 79: /* $@12: %empty  */
#line 311 "src/parser.y"
              { enter_scope(symbol_table); }
#line 1692 "src/y.tab.c"
    break;

  case 80: /* loop_statement: WHILE LPAREN expression RPAREN LBRACE $@12 statements RBRACE  */
#line 313 "src/parser.y"
              { exit_scope(symbol_table); }
#line 1698 "src/y.tab.c"
    break;

  case 81: /* $@13: %empty  */
#line 315 "src/parser.y"
              { enter_scope(symbol_table); }
#line 1704 "src/y.tab.c"
    break;

  case 82: /* loop_statement: REPEAT LBRACE $@13 statements RBRACE UNTIL LPAREN expression RPAREN SEMICOLON  */
#line 317 "src/parser.y"
              { exit_scope(symbol_table); }
#line 1710 "src/y.tab.c"
    break;

  case 83: /* $@14: %empty  */
#line 319 "src/parser.y"
                { enter_scope(symbol_table); }
#line 1716 "src/y.tab.c"
    break;

  case 84: /* loop_statement: FOR LPAREN $@14 for_init SEMICOLON optional_expression SEMICOLON optional_assignment RPAREN LBRACE statements RBRACE  */
#line 324 "src/parser.y"
                { exit_scope(symbol_table); }
#line 1722 "src/y.tab.c"
    break;

  case 85: /* for_declaration: type ID  */
#line 328 "src/parser.y"
               {
                   add_variable_declaration((yyvsp[0].sval), (yyvsp[-1].dtype));
               }
#line 1730 "src/y.tab.c"
    break;

  case 86: /* for_declaration: type ID ASSIGN expression  */
#line 332 "src/parser.y"
               {
                   add_variable_declaration((yyvsp[-2].sval), (yyvsp[-3].dtype));
                   mark_initialized(symbol_table, (yyvsp[-2].sval));
                   
                   // Type check for assignment
                   if ((yyvsp[-3].dtype) != (yyvsp[0].dtype) && !((yyvsp[-3].dtype) == TYPE_FLOAT && (yyvsp[0].dtype) == TYPE_INT)) {
                       yyerror("Type mismatch in declaration");
                   }
               }
#line 1744 "src/y.tab.c"
    break;

  case 92: /* optional_assignment: ID INC  */
#line 353 "src/parser.y"
           { /* Increment logic */ }
#line 1750 "src/y.tab.c"
    break;

  case 93: /* optional_assignment: ID DEC  */
#line 354 "src/parser.y"
           { /* Decrement logic */ }
#line 1756 "src/y.tab.c"
    break;

  case 94: /* optional_expression: %empty  */
#line 358 "src/parser.y"
                            { (yyval.dtype) = TYPE_INT; /* Default to true condition */ }
#line 1762 "src/y.tab.c"
    break;


#line 1766 "src/y.tab.c"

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

#line 362 "src/parser.y"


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
    }
    
    if (!entry->initialized) {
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
