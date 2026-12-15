/****************************************************/
/* File: tiny.flex                                  */
/* Lex specification for C-Minus (scanner part)     */
/* (modified from the TINY scanner, Louden)         */
/* Team:                                            */
/*   Basma Sayed          200047765                 */
/*   Nouran Khalid        200048219                 */
/*   Abdelrahman Fathi    200038217                 */
/*   Yahya Ramadan        200042687                 */
/*   Saeed Mohamed        200042740                 */
/* Course:  CS-352 Compiler Construction            */
/* Date:    7 Dec 2026                              */
/****************************************************/

/* HOW THIS FILE IS ORGANISED                                          */
/* A flex file has three parts, separated by lines that contain only   */
/* two percent signs:                                                  */
/*   Part 1 - definitions: C code to copy, and names for patterns      */
/*   Part 2 - rules: each pattern, with the C code to run when it      */
/*            matches the input                                        */
/*   Part 3 - user code: C functions copied as they are                */
/* The command  flex TINY.flex  turns this file into lex.yy.c, a C     */
/* file that contains yylex(): each call of yylex() reads the input    */
/* and returns the next token.                                         */

/* ================= PART 1: DEFINITIONS ================= */

/* Everything between the two percent-brace lines below is C code that */
/* flex copies unchanged to the top of lex.yy.c.                       */
%{
#include "globals.h"   /* TokenType: the list of all C-Minus tokens */
#include "util.h"      /* declares printToken() */
#include "scan.h"      /* declares getToken(), tokenString and MAXTOKENLEN */
#include "util.c"      /* printToken() itself, so gcc lex.yy.c builds everything */
/* the globals declared extern in globals.h live here */
FILE * source;         /* not used by the scanner (kept from TINY) */
FILE * listing;        /* the output file, result.txt */
FILE * code;           /* not used by the scanner (kept from TINY) */
int lineno = 0;        /* number of the source line being read */
int TraceScan = TRUE;  /* TRUE: write every token to result.txt */
/* lexeme of identifier or reserved word */
char tokenString[MAXTOKENLEN+1];  /* text of the current token (its lexeme) */
/* set when a comment reaches end of file, since input() clobbers yytext */
int unclosedComment = FALSE;
%}

/* Names for regular expressions. A name is used later as {name}.      */
/* digit: one character from 0 to 9                                    */
digit       [0-9]
/* number: one or more digits, such as 7 or 120                        */
number      {digit}+
/* letter: one lowercase or uppercase letter                           */
letter      [a-zA-Z]
/* identifier: one or more letters, such as x or gcd (no digits)       */
identifier  {letter}+
/* newline: the end of a line                                          */
newline     \n
/* whitespace: one or more blanks or tabs                              */
whitespace  [ \t]+

/* This tells flex to read only one input file */
%option noyywrap

/* ================= PART 2: RULES ================= */
/* Each line is:  pattern   { C code to run when the pattern matches } */
/* "return X" ends yylex() and gives back the token X.                 */
/* When several patterns match, flex follows two rules:                */
/*   1. it takes the LONGEST match, so <= is one token, not < then =   */
/*   2. if two matches are equally long, the rule written FIRST wins,  */
/*      so the keywords are listed before {identifier}: the word while */
/*      becomes the reserved word WHILE and not an ID                  */

%%

"else"          { return ELSE;     /* reserved word else */ }
"if"            { return IF;       /* reserved word if */ }
"int"           { return INT;      /* reserved word int: integer type */ }
"return"        { return RETURN;   /* reserved word return */ }
"void"          { return VOID;     /* reserved word void: no type */ }
"while"         { return WHILE;    /* reserved word while: loop */ }
"+"             { return PLUS;     /* addition */ }
"-"             { return MINUS;    /* subtraction */ }
"*"             { return TIMES;    /* multiplication */ }
"/"             { return OVER;     /* division */ }
"<"             { return LT;       /* less than */ }
"<="            { return LTE;      /* less than or equal */ }
">"             { return GT;       /* greater than */ }
">="            { return GTE;      /* greater than or equal */ }
"=="            { return EQ;       /* equal (comparison) */ }
"!="            { return NEQ;      /* not equal */ }
"="             { return ASSIGN;   /* assignment */ }
";"             { return SEMI;     /* semicolon: ends a statement */ }
","             { return COMMA;    /* separates parameters and arguments */ }
"("             { return LPAREN;   /* left parenthesis */ }
")"             { return RPAREN;   /* right parenthesis */ }
"["             { return LBRACKET; /* left square bracket: arrays */ }
"]"             { return RBRACKET; /* right square bracket */ }
"{"             { return LBRACE;   /* left curly brace: starts a block */ }
"}"             { return RBRACE;   /* right curly brace: ends a block */ }
{number}        { return NUM;      /* a number such as 10 */ }
{identifier}    { return ID;       /* a name such as gcd or x */ }
{newline}       { lineno++;        /* count the line; no token is returned */ }
{whitespace}    { /* skip whitespace: no token is returned */ }
"/*"            { /* C-Minus comment: skip until the closing star-slash */
                  /* c is the character just read, prev the one before it */
                  int c, prev = 0;
                  for (;;)
                  { c = input();          /* read the next character */
                    if (c == EOF || c == 0)
                    /* end of file before the comment was closed */
                    { unclosedComment = TRUE; return ERROR; }
                    if (c == '\n') lineno++;  /* comments can span lines */
                    if (prev == '*' && c == '/') break;  /* comment closed */
                    prev = c;
                  }
                  /* no token is returned: yylex() goes on with the next one */
                }
.               { return ERROR;    /* any other character, such as @ */ }

%%

/* ================= PART 3: USER CODE ================= */

/* getToken() returns the next token of the source program.            */
/* On its first call it opens the input file tiny.txt and the output   */
/* file result.txt. Each call gets one token from yylex(), saves its   */
/* text in tokenString and writes the line number and the token to     */
/* result.txt.                                                         */
TokenType getToken(void)
{ static int firstTime = TRUE;  /* static: keeps its value between calls */
  TokenType currentToken;
  if (firstTime)
  { firstTime = FALSE;
    lineno++;                          /* the first line is line 1 */
    yyin = fopen("tiny.txt", "r");     /* yyin: the file flex reads from */
    if (yyin == NULL)
    { printf("cannot open tiny.txt\n");
      exit(1);
    }
    yyout = fopen("result.txt","w+");  /* w+: create or overwrite result.txt */
    listing = yyout;                   /* printToken() writes to listing */
    fprintf(listing,"Tokens:\n");
  }
  currentToken = yylex();              /* run the rules to get one token */
  /* yytext holds the matched characters (the lexeme) */
  strncpy(tokenString, unclosedComment ? "unclosed comment" : yytext, MAXTOKENLEN);
  unclosedComment = FALSE;
  if (TraceScan)
  { fprintf(listing,"\t%d: ",lineno);  /* line number of the token */
    printToken(currentToken,tokenString);  /* the token itself (util.c) */
  }
  return currentToken;
}

/* reads tiny.txt (C-Minus source) and writes the token stream to result.txt */
int main(void)
{ int count = 0;                       /* number of tokens found */
  printf("C-Minus scanner: reading tiny.txt\n");
  while (getToken() != ENDFILE)        /* ENDFILE: the end of tiny.txt */
    count++;
  fclose(listing);                     /* save result.txt */
  printf("%d tokens written to result.txt\n", count);
  return 0;
}
