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
#line 16 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.y"

#define YYPARSER /* distinguishes the parser from other files */

#include "globals.h"
#include "util.h"
#include "scan.h"

/* the globals declared extern in globals.h live here */
FILE * source;
FILE * listing;
FILE * code;
int lineno = 0;
int TraceScan = TRUE;
int Error = FALSE;

static TreeNode * savedTree; /* the tree built by the parser */

static int yylex(void);
static void yyerror(const char * message);

/* appends list b to the end of sibling list a (either may be NULL) */
static TreeNode * addSibling(TreeNode * a, TreeNode * b)
{ TreeNode * t = a;
  if (a == NULL) return b;
  while (t->sibling != NULL) t = t->sibling;
  t->sibling = b;
  return a;
}

#line 101 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.tab.c"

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

#include "cminus.tab.h"
/* Symbol kind.  */
enum yysymbol_kind_t
{
  YYSYMBOL_YYEMPTY = -2,
  YYSYMBOL_YYEOF = 0,                      /* "end of file"  */
  YYSYMBOL_YYerror = 1,                    /* error  */
  YYSYMBOL_YYUNDEF = 2,                    /* "invalid token"  */
  YYSYMBOL_IF = 3,                         /* IF  */
  YYSYMBOL_INT = 4,                        /* INT  */
  YYSYMBOL_RETURN = 5,                     /* RETURN  */
  YYSYMBOL_VOID = 6,                       /* VOID  */
  YYSYMBOL_WHILE = 7,                      /* WHILE  */
  YYSYMBOL_ID = 8,                         /* ID  */
  YYSYMBOL_NUM = 9,                        /* NUM  */
  YYSYMBOL_PLUS = 10,                      /* PLUS  */
  YYSYMBOL_MINUS = 11,                     /* MINUS  */
  YYSYMBOL_TIMES = 12,                     /* TIMES  */
  YYSYMBOL_OVER = 13,                      /* OVER  */
  YYSYMBOL_LT = 14,                        /* LT  */
  YYSYMBOL_LTE = 15,                       /* LTE  */
  YYSYMBOL_GT = 16,                        /* GT  */
  YYSYMBOL_GTE = 17,                       /* GTE  */
  YYSYMBOL_EQ = 18,                        /* EQ  */
  YYSYMBOL_NEQ = 19,                       /* NEQ  */
  YYSYMBOL_ASSIGN = 20,                    /* ASSIGN  */
  YYSYMBOL_SEMI = 21,                      /* SEMI  */
  YYSYMBOL_COMMA = 22,                     /* COMMA  */
  YYSYMBOL_LPAREN = 23,                    /* LPAREN  */
  YYSYMBOL_RPAREN = 24,                    /* RPAREN  */
  YYSYMBOL_LBRACKET = 25,                  /* LBRACKET  */
  YYSYMBOL_RBRACKET = 26,                  /* RBRACKET  */
  YYSYMBOL_LBRACE = 27,                    /* LBRACE  */
  YYSYMBOL_RBRACE = 28,                    /* RBRACE  */
  YYSYMBOL_ERROR = 29,                     /* ERROR  */
  YYSYMBOL_LOWER_THAN_ELSE = 30,           /* LOWER_THAN_ELSE  */
  YYSYMBOL_ELSE = 31,                      /* ELSE  */
  YYSYMBOL_YYACCEPT = 32,                  /* $accept  */
  YYSYMBOL_program = 33,                   /* program  */
  YYSYMBOL_declaration_list = 34,          /* declaration_list  */
  YYSYMBOL_declaration = 35,               /* declaration  */
  YYSYMBOL_var_declaration = 36,           /* var_declaration  */
  YYSYMBOL_type_specifier = 37,            /* type_specifier  */
  YYSYMBOL_fun_declaration = 38,           /* fun_declaration  */
  YYSYMBOL_params = 39,                    /* params  */
  YYSYMBOL_param_list = 40,                /* param_list  */
  YYSYMBOL_param = 41,                     /* param  */
  YYSYMBOL_compound_stmt = 42,             /* compound_stmt  */
  YYSYMBOL_local_declarations = 43,        /* local_declarations  */
  YYSYMBOL_statement_list = 44,            /* statement_list  */
  YYSYMBOL_statement = 45,                 /* statement  */
  YYSYMBOL_expression_stmt = 46,           /* expression_stmt  */
  YYSYMBOL_selection_stmt = 47,            /* selection_stmt  */
  YYSYMBOL_iteration_stmt = 48,            /* iteration_stmt  */
  YYSYMBOL_return_stmt = 49,               /* return_stmt  */
  YYSYMBOL_expression = 50,                /* expression  */
  YYSYMBOL_var = 51,                       /* var  */
  YYSYMBOL_simple_expression = 52,         /* simple_expression  */
  YYSYMBOL_relop = 53,                     /* relop  */
  YYSYMBOL_additive_expression = 54,       /* additive_expression  */
  YYSYMBOL_addop = 55,                     /* addop  */
  YYSYMBOL_term = 56,                      /* term  */
  YYSYMBOL_mulop = 57,                     /* mulop  */
  YYSYMBOL_factor = 58,                    /* factor  */
  YYSYMBOL_call = 59,                      /* call  */
  YYSYMBOL_args = 60,                      /* args  */
  YYSYMBOL_arg_list = 61                   /* arg_list  */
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
typedef yytype_int8 yy_state_t;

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

#if 1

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
#endif /* 1 */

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
#define YYFINAL  9
/* YYLAST -- Last index in YYTABLE.  */
#define YYLAST   98

/* YYNTOKENS -- Number of terminals.  */
#define YYNTOKENS  32
/* YYNNTS -- Number of nonterminals.  */
#define YYNNTS  30
/* YYNRULES -- Number of rules.  */
#define YYNRULES  64
/* YYNSTATES -- Number of states.  */
#define YYNSTATES  104

/* YYMAXUTOK -- Last valid token kind.  */
#define YYMAXUTOK   286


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
      25,    26,    27,    28,    29,    30,    31
};

#if YYDEBUG
/* YYRLINE[YYN] -- Source line where rule number YYN was defined.  */
static const yytype_uint8 yyrline[] =
{
       0,    75,    75,    78,    80,    83,    84,    86,    92,   100,
     101,   103,   112,   113,   115,   117,   120,   126,   133,   139,
     142,   144,   147,   149,   150,   151,   152,   153,   154,   157,
     158,   160,   165,   172,   178,   180,   185,   190,   192,   194,
     200,   206,   208,   209,   210,   211,   212,   213,   215,   221,
     223,   224,   226,   232,   234,   235,   237,   238,   239,   240,
     242,   248,   249,   251,   253
};
#endif

/** Accessing symbol of state STATE.  */
#define YY_ACCESSING_SYMBOL(State) YY_CAST (yysymbol_kind_t, yystos[State])

#if 1
/* The user-facing name of the symbol whose (internal) number is
   YYSYMBOL.  No bounds checking.  */
static const char *yysymbol_name (yysymbol_kind_t yysymbol) YY_ATTRIBUTE_UNUSED;

/* YYTNAME[SYMBOL-NUM] -- String name of the symbol SYMBOL-NUM.
   First, the terminals, then, starting at YYNTOKENS, nonterminals.  */
static const char *const yytname[] =
{
  "\"end of file\"", "error", "\"invalid token\"", "IF", "INT", "RETURN",
  "VOID", "WHILE", "ID", "NUM", "PLUS", "MINUS", "TIMES", "OVER", "LT",
  "LTE", "GT", "GTE", "EQ", "NEQ", "ASSIGN", "SEMI", "COMMA", "LPAREN",
  "RPAREN", "LBRACKET", "RBRACKET", "LBRACE", "RBRACE", "ERROR",
  "LOWER_THAN_ELSE", "ELSE", "$accept", "program", "declaration_list",
  "declaration", "var_declaration", "type_specifier", "fun_declaration",
  "params", "param_list", "param", "compound_stmt", "local_declarations",
  "statement_list", "statement", "expression_stmt", "selection_stmt",
  "iteration_stmt", "return_stmt", "expression", "var",
  "simple_expression", "relop", "additive_expression", "addop", "term",
  "mulop", "factor", "call", "args", "arg_list", YY_NULLPTR
};

static const char *
yysymbol_name (yysymbol_kind_t yysymbol)
{
  return yytname[yysymbol];
}
#endif

#define YYPACT_NINF (-46)

#define yypact_value_is_default(Yyn) \
  ((Yyn) == YYPACT_NINF)

#define YYTABLE_NINF (-14)

#define yytable_value_is_error(Yyn) \
  0

/* YYPACT[STATE-NUM] -- Index in YYTABLE of the portion describing
   STATE-NUM.  */
static const yytype_int8 yypact[] =
{
       0,   -46,   -46,    13,     0,   -46,   -46,    23,   -46,   -46,
     -46,    -3,   -46,     3,    32,    22,    40,    39,    51,   -46,
      46,    49,    48,     0,    55,    52,   -46,   -46,   -46,   -46,
     -46,     0,   -46,    69,     7,     2,    58,    57,    24,    59,
      14,   -46,   -46,    -6,   -46,   -46,   -46,   -46,   -46,   -46,
     -46,    62,    61,   -46,    50,    41,   -46,   -46,   -46,    -6,
     -46,    63,    -6,    -6,    -6,    64,   -46,    -6,   -46,   -46,
     -46,   -46,   -46,   -46,   -46,   -46,    -6,    -6,   -46,   -46,
      -6,    65,   -46,    66,   -46,    67,    70,    68,   -46,   -46,
     -46,    60,    41,   -46,    35,    35,   -46,    -6,   -46,    54,
     -46,   -46,    35,   -46
};

/* YYDEFACT[STATE-NUM] -- Default reduction number in state STATE-NUM.
   Performed when YYTABLE does not specify something else to do.  Zero
   means the default is an error.  */
static const yytype_int8 yydefact[] =
{
       0,     9,    10,     0,     2,     4,     5,     0,     6,     1,
       3,     0,     7,     0,     0,    10,     0,     0,    12,    15,
       0,    16,     0,     0,     0,     0,    20,    11,    14,     8,
      17,    22,    19,     0,     0,     0,     0,     0,     0,     0,
      38,    59,    30,     0,    18,    24,    21,    23,    25,    26,
      27,     0,    57,    37,    41,    49,    53,    58,    28,     0,
      34,     0,     0,    62,     0,     0,    29,     0,    50,    51,
      43,    42,    44,    45,    46,    47,     0,     0,    54,    55,
       0,     0,    35,     0,    64,     0,    61,     0,    56,    36,
      57,    40,    48,    52,     0,     0,    60,     0,    39,    31,
      33,    63,     0,    32
};

/* YYPGOTO[NTERM-NUM].  */
static const yytype_int8 yypgoto[] =
{
     -46,   -46,   -46,    82,    56,   -12,   -46,   -46,   -46,    72,
      71,   -46,   -46,   -45,   -46,   -46,   -46,   -46,   -38,   -25,
     -46,   -46,    20,   -46,    21,   -46,    17,   -46,   -46,   -46
};

/* YYDEFGOTO[NTERM-NUM].  */
static const yytype_int8 yydefgoto[] =
{
       0,     3,     4,     5,     6,     7,     8,    17,    18,    19,
      45,    31,    34,    46,    47,    48,    49,    50,    51,    52,
      53,    76,    54,    77,    55,    80,    56,    57,    85,    86
};

/* YYTABLE[YYPACT[STATE-NUM]] -- What to do in state STATE-NUM.  If
   positive, shift that token.  If negative, reduce the rule whose
   number is the opposite.  If YYTABLE_NINF, syntax error.  */
static const yytype_int8 yytable[] =
{
      61,    16,    40,    41,     1,    65,     2,     1,    36,    15,
      37,    16,    38,     9,    39,    40,    41,    43,    12,    33,
      13,    81,    14,    12,    83,    84,    87,    14,    42,    89,
      43,    11,    40,    41,    26,    44,    36,    63,    37,    64,
      38,    20,    39,    40,    41,    60,   -13,    43,    21,    99,
     100,    90,    90,    78,    79,    90,    42,   103,    43,   101,
      68,    69,    26,    22,    70,    71,    72,    73,    74,    75,
      68,    69,    24,    23,    25,    26,    29,    35,    30,    58,
      59,    67,    62,    66,    82,   102,    10,    32,    88,    94,
      95,    96,    97,    27,    98,    28,    91,    93,    92
};

static const yytype_int8 yycheck[] =
{
      38,    13,     8,     9,     4,    43,     6,     4,     1,     6,
       3,    23,     5,     0,     7,     8,     9,    23,    21,    31,
      23,    59,    25,    21,    62,    63,    64,    25,    21,    67,
      23,     8,     8,     9,    27,    28,     1,    23,     3,    25,
       5,     9,     7,     8,     9,    21,    24,    23,     8,    94,
      95,    76,    77,    12,    13,    80,    21,   102,    23,    97,
      10,    11,    27,    24,    14,    15,    16,    17,    18,    19,
      10,    11,    26,    22,    25,    27,    21,     8,    26,    21,
      23,    20,    23,    21,    21,    31,     4,    31,    24,    24,
      24,    24,    22,    22,    26,    23,    76,    80,    77
};

/* YYSTOS[STATE-NUM] -- The symbol kind of the accessing symbol of
   state STATE-NUM.  */
static const yytype_int8 yystos[] =
{
       0,     4,     6,    33,    34,    35,    36,    37,    38,     0,
      35,     8,    21,    23,    25,     6,    37,    39,    40,    41,
       9,     8,    24,    22,    26,    25,    27,    42,    41,    21,
      26,    43,    36,    37,    44,     8,     1,     3,     5,     7,
       8,     9,    21,    23,    28,    42,    45,    46,    47,    48,
      49,    50,    51,    52,    54,    56,    58,    59,    21,    23,
      21,    50,    23,    23,    25,    50,    21,    20,    10,    11,
      14,    15,    16,    17,    18,    19,    53,    55,    12,    13,
      57,    50,    21,    50,    50,    60,    61,    50,    24,    50,
      51,    54,    56,    58,    24,    24,    24,    22,    26,    45,
      45,    50,    31,    45
};

/* YYR1[RULE-NUM] -- Symbol kind of the left-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr1[] =
{
       0,    32,    33,    34,    34,    35,    35,    36,    36,    37,
      37,    38,    39,    39,    40,    40,    41,    41,    42,    43,
      43,    44,    44,    45,    45,    45,    45,    45,    45,    46,
      46,    47,    47,    48,    49,    49,    50,    50,    51,    51,
      52,    52,    53,    53,    53,    53,    53,    53,    54,    54,
      55,    55,    56,    56,    57,    57,    58,    58,    58,    58,
      59,    60,    60,    61,    61
};

/* YYR2[RULE-NUM] -- Number of symbols on the right-hand side of rule RULE-NUM.  */
static const yytype_int8 yyr2[] =
{
       0,     2,     1,     2,     1,     1,     1,     3,     6,     1,
       1,     6,     1,     1,     3,     1,     2,     4,     4,     2,
       0,     2,     0,     1,     1,     1,     1,     1,     2,     2,
       1,     5,     7,     5,     2,     3,     3,     1,     1,     4,
       3,     1,     1,     1,     1,     1,     1,     1,     3,     1,
       1,     1,     3,     1,     1,     1,     3,     1,     1,     1,
       4,     1,     0,     3,     1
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


/* Context of a parse error.  */
typedef struct
{
  yy_state_t *yyssp;
  yysymbol_kind_t yytoken;
} yypcontext_t;

/* Put in YYARG at most YYARGN of the expected tokens given the
   current YYCTX, and return the number of tokens stored in YYARG.  If
   YYARG is null, return the number of expected tokens (guaranteed to
   be less than YYNTOKENS).  Return YYENOMEM on memory exhaustion.
   Return 0 if there are more than YYARGN expected tokens, yet fill
   YYARG up to YYARGN. */
static int
yypcontext_expected_tokens (const yypcontext_t *yyctx,
                            yysymbol_kind_t yyarg[], int yyargn)
{
  /* Actual size of YYARG. */
  int yycount = 0;
  int yyn = yypact[+*yyctx->yyssp];
  if (!yypact_value_is_default (yyn))
    {
      /* Start YYX at -YYN if negative to avoid negative indexes in
         YYCHECK.  In other words, skip the first -YYN actions for
         this state because they are default actions.  */
      int yyxbegin = yyn < 0 ? -yyn : 0;
      /* Stay within bounds of both yycheck and yytname.  */
      int yychecklim = YYLAST - yyn + 1;
      int yyxend = yychecklim < YYNTOKENS ? yychecklim : YYNTOKENS;
      int yyx;
      for (yyx = yyxbegin; yyx < yyxend; ++yyx)
        if (yycheck[yyx + yyn] == yyx && yyx != YYSYMBOL_YYerror
            && !yytable_value_is_error (yytable[yyx + yyn]))
          {
            if (!yyarg)
              ++yycount;
            else if (yycount == yyargn)
              return 0;
            else
              yyarg[yycount++] = YY_CAST (yysymbol_kind_t, yyx);
          }
    }
  if (yyarg && yycount == 0 && 0 < yyargn)
    yyarg[0] = YYSYMBOL_YYEMPTY;
  return yycount;
}




#ifndef yystrlen
# if defined __GLIBC__ && defined _STRING_H
#  define yystrlen(S) (YY_CAST (YYPTRDIFF_T, strlen (S)))
# else
/* Return the length of YYSTR.  */
static YYPTRDIFF_T
yystrlen (const char *yystr)
{
  YYPTRDIFF_T yylen;
  for (yylen = 0; yystr[yylen]; yylen++)
    continue;
  return yylen;
}
# endif
#endif

#ifndef yystpcpy
# if defined __GLIBC__ && defined _STRING_H && defined _GNU_SOURCE
#  define yystpcpy stpcpy
# else
/* Copy YYSRC to YYDEST, returning the address of the terminating '\0' in
   YYDEST.  */
static char *
yystpcpy (char *yydest, const char *yysrc)
{
  char *yyd = yydest;
  const char *yys = yysrc;

  while ((*yyd++ = *yys++) != '\0')
    continue;

  return yyd - 1;
}
# endif
#endif

#ifndef yytnamerr
/* Copy to YYRES the contents of YYSTR after stripping away unnecessary
   quotes and backslashes, so that it's suitable for yyerror.  The
   heuristic is that double-quoting is unnecessary unless the string
   contains an apostrophe, a comma, or backslash (other than
   backslash-backslash).  YYSTR is taken from yytname.  If YYRES is
   null, do not copy; instead, return the length of what the result
   would have been.  */
static YYPTRDIFF_T
yytnamerr (char *yyres, const char *yystr)
{
  if (*yystr == '"')
    {
      YYPTRDIFF_T yyn = 0;
      char const *yyp = yystr;
      for (;;)
        switch (*++yyp)
          {
          case '\'':
          case ',':
            goto do_not_strip_quotes;

          case '\\':
            if (*++yyp != '\\')
              goto do_not_strip_quotes;
            else
              goto append;

          append:
          default:
            if (yyres)
              yyres[yyn] = *yyp;
            yyn++;
            break;

          case '"':
            if (yyres)
              yyres[yyn] = '\0';
            return yyn;
          }
    do_not_strip_quotes: ;
    }

  if (yyres)
    return yystpcpy (yyres, yystr) - yyres;
  else
    return yystrlen (yystr);
}
#endif


static int
yy_syntax_error_arguments (const yypcontext_t *yyctx,
                           yysymbol_kind_t yyarg[], int yyargn)
{
  /* Actual size of YYARG. */
  int yycount = 0;
  /* There are many possibilities here to consider:
     - If this state is a consistent state with a default action, then
       the only way this function was invoked is if the default action
       is an error action.  In that case, don't check for expected
       tokens because there are none.
     - The only way there can be no lookahead present (in yychar) is if
       this state is a consistent state with a default action.  Thus,
       detecting the absence of a lookahead is sufficient to determine
       that there is no unexpected or expected token to report.  In that
       case, just report a simple "syntax error".
     - Don't assume there isn't a lookahead just because this state is a
       consistent state with a default action.  There might have been a
       previous inconsistent state, consistent state with a non-default
       action, or user semantic action that manipulated yychar.
     - Of course, the expected token list depends on states to have
       correct lookahead information, and it depends on the parser not
       to perform extra reductions after fetching a lookahead from the
       scanner and before detecting a syntax error.  Thus, state merging
       (from LALR or IELR) and default reductions corrupt the expected
       token list.  However, the list is correct for canonical LR with
       one exception: it will still contain any token that will not be
       accepted due to an error action in a later state.
  */
  if (yyctx->yytoken != YYSYMBOL_YYEMPTY)
    {
      int yyn;
      if (yyarg)
        yyarg[yycount] = yyctx->yytoken;
      ++yycount;
      yyn = yypcontext_expected_tokens (yyctx,
                                        yyarg ? yyarg + 1 : yyarg, yyargn - 1);
      if (yyn == YYENOMEM)
        return YYENOMEM;
      else
        yycount += yyn;
    }
  return yycount;
}

/* Copy into *YYMSG, which is of size *YYMSG_ALLOC, an error message
   about the unexpected token YYTOKEN for the state stack whose top is
   YYSSP.

   Return 0 if *YYMSG was successfully written.  Return -1 if *YYMSG is
   not large enough to hold the message.  In that case, also set
   *YYMSG_ALLOC to the required number of bytes.  Return YYENOMEM if the
   required number of bytes is too large to store.  */
static int
yysyntax_error (YYPTRDIFF_T *yymsg_alloc, char **yymsg,
                const yypcontext_t *yyctx)
{
  enum { YYARGS_MAX = 5 };
  /* Internationalized format string. */
  const char *yyformat = YY_NULLPTR;
  /* Arguments of yyformat: reported tokens (one for the "unexpected",
     one per "expected"). */
  yysymbol_kind_t yyarg[YYARGS_MAX];
  /* Cumulated lengths of YYARG.  */
  YYPTRDIFF_T yysize = 0;

  /* Actual size of YYARG. */
  int yycount = yy_syntax_error_arguments (yyctx, yyarg, YYARGS_MAX);
  if (yycount == YYENOMEM)
    return YYENOMEM;

  switch (yycount)
    {
#define YYCASE_(N, S)                       \
      case N:                               \
        yyformat = S;                       \
        break
    default: /* Avoid compiler warnings. */
      YYCASE_(0, YY_("syntax error"));
      YYCASE_(1, YY_("syntax error, unexpected %s"));
      YYCASE_(2, YY_("syntax error, unexpected %s, expecting %s"));
      YYCASE_(3, YY_("syntax error, unexpected %s, expecting %s or %s"));
      YYCASE_(4, YY_("syntax error, unexpected %s, expecting %s or %s or %s"));
      YYCASE_(5, YY_("syntax error, unexpected %s, expecting %s or %s or %s or %s"));
#undef YYCASE_
    }

  /* Compute error message size.  Don't count the "%s"s, but reserve
     room for the terminator.  */
  yysize = yystrlen (yyformat) - 2 * yycount + 1;
  {
    int yyi;
    for (yyi = 0; yyi < yycount; ++yyi)
      {
        YYPTRDIFF_T yysize1
          = yysize + yytnamerr (YY_NULLPTR, yytname[yyarg[yyi]]);
        if (yysize <= yysize1 && yysize1 <= YYSTACK_ALLOC_MAXIMUM)
          yysize = yysize1;
        else
          return YYENOMEM;
      }
  }

  if (*yymsg_alloc < yysize)
    {
      *yymsg_alloc = 2 * yysize;
      if (! (yysize <= *yymsg_alloc
             && *yymsg_alloc <= YYSTACK_ALLOC_MAXIMUM))
        *yymsg_alloc = YYSTACK_ALLOC_MAXIMUM;
      return -1;
    }

  /* Avoid sprintf, as that infringes on the user's name space.
     Don't have undefined behavior even if the translation
     produced a string with the wrong number of "%s"s.  */
  {
    char *yyp = *yymsg;
    int yyi = 0;
    while ((*yyp = *yyformat) != '\0')
      if (*yyp == '%' && yyformat[1] == 's' && yyi < yycount)
        {
          yyp += yytnamerr (yyp, yytname[yyarg[yyi++]]);
          yyformat += 2;
        }
      else
        {
          ++yyp;
          ++yyformat;
        }
  }
  return 0;
}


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

  /* Buffer for error messages, and its allocated size.  */
  char yymsgbuf[128];
  char *yymsg = yymsgbuf;
  YYPTRDIFF_T yymsg_alloc = sizeof yymsgbuf;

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
  case 2: /* program: declaration_list  */
#line 76 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.y"
                        { savedTree = (yyvsp[0].node); }
#line 1487 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.tab.c"
    break;

  case 3: /* declaration_list: declaration_list declaration  */
#line 79 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.y"
                        { (yyval.node) = addSibling((yyvsp[-1].node), (yyvsp[0].node)); }
#line 1493 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.tab.c"
    break;

  case 4: /* declaration_list: declaration  */
#line 81 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.y"
                        { (yyval.node) = (yyvsp[0].node); }
#line 1499 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.tab.c"
    break;

  case 5: /* declaration: var_declaration  */
#line 83 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.y"
                                      { (yyval.node) = (yyvsp[0].node); }
#line 1505 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.tab.c"
    break;

  case 6: /* declaration: fun_declaration  */
#line 84 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.y"
                                      { (yyval.node) = (yyvsp[0].node); }
#line 1511 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.tab.c"
    break;

  case 7: /* var_declaration: type_specifier ID SEMI  */
#line 87 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.y"
                        { (yyval.node) = newDeclNode(VarK);
                          (yyval.node)->attr.name = (yyvsp[-1].node)->attr.name;
                          (yyval.node)->type = (yyvsp[-2].type);
                          (yyval.node)->lineno = (yyvsp[-1].node)->lineno;
                        }
#line 1521 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.tab.c"
    break;

  case 8: /* var_declaration: type_specifier ID LBRACKET NUM RBRACKET SEMI  */
#line 93 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.y"
                        { (yyval.node) = newDeclNode(ArrVarK);
                          (yyval.node)->attr.name = (yyvsp[-4].node)->attr.name;
                          (yyval.node)->type = (yyvsp[-5].type);
                          (yyval.node)->lineno = (yyvsp[-4].node)->lineno;
                          (yyval.node)->child[0] = (yyvsp[-2].node); /* array size */
                        }
#line 1532 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.tab.c"
    break;

  case 9: /* type_specifier: INT  */
#line 100 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.y"
                           { (yyval.type) = Integer; }
#line 1538 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.tab.c"
    break;

  case 10: /* type_specifier: VOID  */
#line 101 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.y"
                           { (yyval.type) = Void; }
#line 1544 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.tab.c"
    break;

  case 11: /* fun_declaration: type_specifier ID LPAREN params RPAREN compound_stmt  */
#line 104 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.y"
                        { (yyval.node) = newDeclNode(FunK);
                          (yyval.node)->attr.name = (yyvsp[-4].node)->attr.name;
                          (yyval.node)->type = (yyvsp[-5].type);
                          (yyval.node)->lineno = (yyvsp[-4].node)->lineno;
                          (yyval.node)->child[0] = (yyvsp[-2].node);
                          (yyval.node)->child[1] = (yyvsp[0].node);
                        }
#line 1556 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.tab.c"
    break;

  case 12: /* params: param_list  */
#line 112 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.y"
                                 { (yyval.node) = (yyvsp[0].node); }
#line 1562 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.tab.c"
    break;

  case 13: /* params: VOID  */
#line 113 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.y"
                                 { (yyval.node) = NULL; }
#line 1568 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.tab.c"
    break;

  case 14: /* param_list: param_list COMMA param  */
#line 116 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.y"
                        { (yyval.node) = addSibling((yyvsp[-2].node), (yyvsp[0].node)); }
#line 1574 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.tab.c"
    break;

  case 15: /* param_list: param  */
#line 118 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.y"
                        { (yyval.node) = (yyvsp[0].node); }
#line 1580 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.tab.c"
    break;

  case 16: /* param: type_specifier ID  */
#line 121 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.y"
                        { (yyval.node) = newDeclNode(ParamK);
                          (yyval.node)->attr.name = (yyvsp[0].node)->attr.name;
                          (yyval.node)->type = (yyvsp[-1].type);
                          (yyval.node)->lineno = (yyvsp[0].node)->lineno;
                        }
#line 1590 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.tab.c"
    break;

  case 17: /* param: type_specifier ID LBRACKET RBRACKET  */
#line 127 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.y"
                        { (yyval.node) = newDeclNode(ArrParamK);
                          (yyval.node)->attr.name = (yyvsp[-2].node)->attr.name;
                          (yyval.node)->type = (yyvsp[-3].type);
                          (yyval.node)->lineno = (yyvsp[-2].node)->lineno;
                        }
#line 1600 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.tab.c"
    break;

  case 18: /* compound_stmt: LBRACE local_declarations statement_list RBRACE  */
#line 134 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.y"
                        { (yyval.node) = newStmtNode(CompoundK);
                          (yyval.node)->child[0] = (yyvsp[-2].node);
                          (yyval.node)->child[1] = (yyvsp[-1].node);
                        }
#line 1609 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.tab.c"
    break;

  case 19: /* local_declarations: local_declarations var_declaration  */
#line 140 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.y"
                        { (yyval.node) = addSibling((yyvsp[-1].node), (yyvsp[0].node)); }
#line 1615 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.tab.c"
    break;

  case 20: /* local_declarations: %empty  */
#line 142 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.y"
                        { (yyval.node) = NULL; }
#line 1621 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.tab.c"
    break;

  case 21: /* statement_list: statement_list statement  */
#line 145 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.y"
                        { (yyval.node) = addSibling((yyvsp[-1].node), (yyvsp[0].node)); }
#line 1627 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.tab.c"
    break;

  case 22: /* statement_list: %empty  */
#line 147 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.y"
                        { (yyval.node) = NULL; }
#line 1633 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.tab.c"
    break;

  case 23: /* statement: expression_stmt  */
#line 149 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.y"
                                      { (yyval.node) = (yyvsp[0].node); }
#line 1639 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.tab.c"
    break;

  case 24: /* statement: compound_stmt  */
#line 150 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.y"
                                      { (yyval.node) = (yyvsp[0].node); }
#line 1645 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.tab.c"
    break;

  case 25: /* statement: selection_stmt  */
#line 151 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.y"
                                      { (yyval.node) = (yyvsp[0].node); }
#line 1651 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.tab.c"
    break;

  case 26: /* statement: iteration_stmt  */
#line 152 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.y"
                                      { (yyval.node) = (yyvsp[0].node); }
#line 1657 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.tab.c"
    break;

  case 27: /* statement: return_stmt  */
#line 153 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.y"
                                      { (yyval.node) = (yyvsp[0].node); }
#line 1663 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.tab.c"
    break;

  case 28: /* statement: error SEMI  */
#line 155 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.y"
                        { (yyval.node) = NULL; yyerrok; }
#line 1669 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.tab.c"
    break;

  case 29: /* expression_stmt: expression SEMI  */
#line 157 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.y"
                                      { (yyval.node) = (yyvsp[-1].node); }
#line 1675 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.tab.c"
    break;

  case 30: /* expression_stmt: SEMI  */
#line 158 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.y"
                                      { (yyval.node) = NULL; }
#line 1681 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.tab.c"
    break;

  case 31: /* selection_stmt: IF LPAREN expression RPAREN statement  */
#line 161 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.y"
                        { (yyval.node) = newStmtNode(IfK);
                          (yyval.node)->child[0] = (yyvsp[-2].node);
                          (yyval.node)->child[1] = (yyvsp[0].node);
                        }
#line 1690 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.tab.c"
    break;

  case 32: /* selection_stmt: IF LPAREN expression RPAREN statement ELSE statement  */
#line 166 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.y"
                        { (yyval.node) = newStmtNode(IfK);
                          (yyval.node)->child[0] = (yyvsp[-4].node);
                          (yyval.node)->child[1] = (yyvsp[-2].node);
                          (yyval.node)->child[2] = (yyvsp[0].node);
                        }
#line 1700 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.tab.c"
    break;

  case 33: /* iteration_stmt: WHILE LPAREN expression RPAREN statement  */
#line 173 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.y"
                        { (yyval.node) = newStmtNode(WhileK);
                          (yyval.node)->child[0] = (yyvsp[-2].node);
                          (yyval.node)->child[1] = (yyvsp[0].node);
                        }
#line 1709 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.tab.c"
    break;

  case 34: /* return_stmt: RETURN SEMI  */
#line 179 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.y"
                        { (yyval.node) = newStmtNode(ReturnK); }
#line 1715 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.tab.c"
    break;

  case 35: /* return_stmt: RETURN expression SEMI  */
#line 181 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.y"
                        { (yyval.node) = newStmtNode(ReturnK);
                          (yyval.node)->child[0] = (yyvsp[-1].node);
                        }
#line 1723 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.tab.c"
    break;

  case 36: /* expression: var ASSIGN expression  */
#line 186 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.y"
                        { (yyval.node) = newExpNode(AssignK);
                          (yyval.node)->child[0] = (yyvsp[-2].node);
                          (yyval.node)->child[1] = (yyvsp[0].node);
                        }
#line 1732 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.tab.c"
    break;

  case 37: /* expression: simple_expression  */
#line 190 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.y"
                                        { (yyval.node) = (yyvsp[0].node); }
#line 1738 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.tab.c"
    break;

  case 38: /* var: ID  */
#line 193 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.y"
                        { (yyval.node) = (yyvsp[0].node); }
#line 1744 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.tab.c"
    break;

  case 39: /* var: ID LBRACKET expression RBRACKET  */
#line 195 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.y"
                        { (yyval.node) = (yyvsp[-3].node);
                          (yyval.node)->kind.exp = ArrIdK;
                          (yyval.node)->child[0] = (yyvsp[-1].node);
                        }
#line 1753 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.tab.c"
    break;

  case 40: /* simple_expression: additive_expression relop additive_expression  */
#line 201 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.y"
                        { (yyval.node) = newExpNode(OpK);
                          (yyval.node)->attr.op = (yyvsp[-1].op);
                          (yyval.node)->child[0] = (yyvsp[-2].node);
                          (yyval.node)->child[1] = (yyvsp[0].node);
                        }
#line 1763 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.tab.c"
    break;

  case 41: /* simple_expression: additive_expression  */
#line 206 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.y"
                                          { (yyval.node) = (yyvsp[0].node); }
#line 1769 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.tab.c"
    break;

  case 42: /* relop: LTE  */
#line 208 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.y"
                          { (yyval.op) = LTE; }
#line 1775 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.tab.c"
    break;

  case 43: /* relop: LT  */
#line 209 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.y"
                          { (yyval.op) = LT; }
#line 1781 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.tab.c"
    break;

  case 44: /* relop: GT  */
#line 210 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.y"
                          { (yyval.op) = GT; }
#line 1787 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.tab.c"
    break;

  case 45: /* relop: GTE  */
#line 211 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.y"
                          { (yyval.op) = GTE; }
#line 1793 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.tab.c"
    break;

  case 46: /* relop: EQ  */
#line 212 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.y"
                          { (yyval.op) = EQ; }
#line 1799 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.tab.c"
    break;

  case 47: /* relop: NEQ  */
#line 213 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.y"
                          { (yyval.op) = NEQ; }
#line 1805 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.tab.c"
    break;

  case 48: /* additive_expression: additive_expression addop term  */
#line 216 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.y"
                        { (yyval.node) = newExpNode(OpK);
                          (yyval.node)->attr.op = (yyvsp[-1].op);
                          (yyval.node)->child[0] = (yyvsp[-2].node);
                          (yyval.node)->child[1] = (yyvsp[0].node);
                        }
#line 1815 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.tab.c"
    break;

  case 49: /* additive_expression: term  */
#line 221 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.y"
                           { (yyval.node) = (yyvsp[0].node); }
#line 1821 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.tab.c"
    break;

  case 50: /* addop: PLUS  */
#line 223 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.y"
                            { (yyval.op) = PLUS; }
#line 1827 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.tab.c"
    break;

  case 51: /* addop: MINUS  */
#line 224 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.y"
                            { (yyval.op) = MINUS; }
#line 1833 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.tab.c"
    break;

  case 52: /* term: term mulop factor  */
#line 227 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.y"
                        { (yyval.node) = newExpNode(OpK);
                          (yyval.node)->attr.op = (yyvsp[-1].op);
                          (yyval.node)->child[0] = (yyvsp[-2].node);
                          (yyval.node)->child[1] = (yyvsp[0].node);
                        }
#line 1843 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.tab.c"
    break;

  case 53: /* term: factor  */
#line 232 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.y"
                             { (yyval.node) = (yyvsp[0].node); }
#line 1849 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.tab.c"
    break;

  case 54: /* mulop: TIMES  */
#line 234 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.y"
                            { (yyval.op) = TIMES; }
#line 1855 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.tab.c"
    break;

  case 55: /* mulop: OVER  */
#line 235 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.y"
                            { (yyval.op) = OVER; }
#line 1861 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.tab.c"
    break;

  case 56: /* factor: LPAREN expression RPAREN  */
#line 237 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.y"
                                               { (yyval.node) = (yyvsp[-1].node); }
#line 1867 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.tab.c"
    break;

  case 57: /* factor: var  */
#line 238 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.y"
                           { (yyval.node) = (yyvsp[0].node); }
#line 1873 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.tab.c"
    break;

  case 58: /* factor: call  */
#line 239 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.y"
                           { (yyval.node) = (yyvsp[0].node); }
#line 1879 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.tab.c"
    break;

  case 59: /* factor: NUM  */
#line 240 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.y"
                           { (yyval.node) = (yyvsp[0].node); }
#line 1885 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.tab.c"
    break;

  case 60: /* call: ID LPAREN args RPAREN  */
#line 243 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.y"
                        { (yyval.node) = (yyvsp[-3].node);
                          (yyval.node)->kind.exp = CallK;
                          (yyval.node)->child[0] = (yyvsp[-1].node);
                        }
#line 1894 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.tab.c"
    break;

  case 61: /* args: arg_list  */
#line 248 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.y"
                                  { (yyval.node) = (yyvsp[0].node); }
#line 1900 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.tab.c"
    break;

  case 62: /* args: %empty  */
#line 249 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.y"
                                  { (yyval.node) = NULL; }
#line 1906 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.tab.c"
    break;

  case 63: /* arg_list: arg_list COMMA expression  */
#line 252 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.y"
                        { (yyval.node) = addSibling((yyvsp[-2].node), (yyvsp[0].node)); }
#line 1912 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.tab.c"
    break;

  case 64: /* arg_list: expression  */
#line 254 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.y"
                        { (yyval.node) = (yyvsp[0].node); }
#line 1918 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.tab.c"
    break;


#line 1922 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.tab.c"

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
      {
        yypcontext_t yyctx
          = {yyssp, yytoken};
        char const *yymsgp = YY_("syntax error");
        int yysyntax_error_status;
        yysyntax_error_status = yysyntax_error (&yymsg_alloc, &yymsg, &yyctx);
        if (yysyntax_error_status == 0)
          yymsgp = yymsg;
        else if (yysyntax_error_status == -1)
          {
            if (yymsg != yymsgbuf)
              YYSTACK_FREE (yymsg);
            yymsg = YY_CAST (char *,
                             YYSTACK_ALLOC (YY_CAST (YYSIZE_T, yymsg_alloc)));
            if (yymsg)
              {
                yysyntax_error_status
                  = yysyntax_error (&yymsg_alloc, &yymsg, &yyctx);
                yymsgp = yymsg;
              }
            else
              {
                yymsg = yymsgbuf;
                yymsg_alloc = sizeof yymsgbuf;
                yysyntax_error_status = YYENOMEM;
              }
          }
        yyerror (yymsgp);
        if (yysyntax_error_status == YYENOMEM)
          YYNOMEM;
      }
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
  if (yymsg != yymsgbuf)
    YYSTACK_FREE (yymsg);
  return yyresult;
}

#line 257 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.y"


static void yyerror(const char * message)
{ fprintf(listing,"Syntax error at line %d: %s\n",lineno,message);
  fprintf(listing,"Current token: ");
  printToken(yychar,tokenString);
  Error = TRUE;
}

/* yylex calls the flex scanner (getToken prints each token) and
 * hands the parser an Id or Const node for ID and NUM, so the
 * lexeme is saved before the lookahead token overwrites tokenString
 */
static int yylex(void)
{ TokenType token = getToken();
  if (token == ID)
  { yylval.node = newExpNode(IdK);
    yylval.node->attr.name = copyString(tokenString);
  }
  else if (token == NUM)
  { yylval.node = newExpNode(ConstK);
    yylval.node->attr.val = atoi(tokenString);
  }
  return token;
}

int main(void)
{ printf("C-Minus scanner + parser: reading tiny.txt\n");
  if (yyparse() == 0)
  { fprintf(listing,"\nSyntax tree:\n");
    printTree(savedTree);
  }
  else
    fprintf(listing,"\nParsing stopped: no syntax tree was built\n");
  printf(Error ? "done with syntax errors, see result.txt\n"
               : "done, tokens and syntax tree written to result.txt\n");
  return Error;
}
