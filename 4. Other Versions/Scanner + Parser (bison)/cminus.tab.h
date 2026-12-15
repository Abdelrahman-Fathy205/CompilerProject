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

#ifndef YY_YY_C_USERS_ABDEL_ONEDRIVE_DESKTOP_COMPILER_PROJECT_IMPORTANT_FOLDER_PARSER_VERSION_CMINUS_TAB_H_INCLUDED
# define YY_YY_C_USERS_ABDEL_ONEDRIVE_DESKTOP_COMPILER_PROJECT_IMPORTANT_FOLDER_PARSER_VERSION_CMINUS_TAB_H_INCLUDED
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
    INT = 259,                     /* INT  */
    RETURN = 260,                  /* RETURN  */
    VOID = 261,                    /* VOID  */
    WHILE = 262,                   /* WHILE  */
    ID = 263,                      /* ID  */
    NUM = 264,                     /* NUM  */
    PLUS = 265,                    /* PLUS  */
    MINUS = 266,                   /* MINUS  */
    TIMES = 267,                   /* TIMES  */
    OVER = 268,                    /* OVER  */
    LT = 269,                      /* LT  */
    LTE = 270,                     /* LTE  */
    GT = 271,                      /* GT  */
    GTE = 272,                     /* GTE  */
    EQ = 273,                      /* EQ  */
    NEQ = 274,                     /* NEQ  */
    ASSIGN = 275,                  /* ASSIGN  */
    SEMI = 276,                    /* SEMI  */
    COMMA = 277,                   /* COMMA  */
    LPAREN = 278,                  /* LPAREN  */
    RPAREN = 279,                  /* RPAREN  */
    LBRACKET = 280,                /* LBRACKET  */
    RBRACKET = 281,                /* RBRACKET  */
    LBRACE = 282,                  /* LBRACE  */
    RBRACE = 283,                  /* RBRACE  */
    ERROR = 284,                   /* ERROR  */
    LOWER_THAN_ELSE = 285,         /* LOWER_THAN_ELSE  */
    ELSE = 286                     /* ELSE  */
  };
  typedef enum yytokentype yytoken_kind_t;
#endif

/* Value type.  */
#if ! defined YYSTYPE && ! defined YYSTYPE_IS_DECLARED
union YYSTYPE
{
#line 46 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.y"
 TreeNode * node; ExpType type; TokenType op; 

#line 98 "C:\\Users\\abdel\\OneDrive\\Desktop\\compiler project\\important folder\\parser version\\cminus.tab.h"

};
typedef union YYSTYPE YYSTYPE;
# define YYSTYPE_IS_TRIVIAL 1
# define YYSTYPE_IS_DECLARED 1
#endif


extern YYSTYPE yylval;


int yyparse (void);


#endif /* !YY_YY_C_USERS_ABDEL_ONEDRIVE_DESKTOP_COMPILER_PROJECT_IMPORTANT_FOLDER_PARSER_VERSION_CMINUS_TAB_H_INCLUDED  */
