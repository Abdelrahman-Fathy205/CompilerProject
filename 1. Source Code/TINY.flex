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

%{
#include "globals.h"
#include "util.h"
#include "scan.h"
#include "util.c"
/* the globals declared extern in globals.h live here */
FILE * source;
FILE * listing;
FILE * code;
int lineno = 0;
int TraceScan = TRUE;
/* lexeme of identifier or reserved word */
char tokenString[MAXTOKENLEN+1];
/* set when a comment reaches end of file, since input() clobbers yytext */
int unclosedComment = FALSE;
%}

digit       [0-9]
number      {digit}+
letter      [a-zA-Z]
identifier  {letter}+
newline     \n
whitespace  [ \t]+

/* This tells flex to read only one input file */
%option noyywrap

%%

"else"          {return ELSE;}
"if"            {return IF;}
"int"           {return INT;}
"return"        {return RETURN;}
"void"          {return VOID;}
"while"         {return WHILE;}
"+"             {return PLUS;}
"-"             {return MINUS;}
"*"             {return TIMES;}
"/"             {return OVER;}
"<"             {return LT;}
"<="            {return LTE;}
">"             {return GT;}
">="            {return GTE;}
"=="            {return EQ;}
"!="            {return NEQ;}
"="             {return ASSIGN;}
";"             {return SEMI;}
","             {return COMMA;}
"("             {return LPAREN;}
")"             {return RPAREN;}
"["             {return LBRACKET;}
"]"             {return RBRACKET;}
"{"             {return LBRACE;}
"}"             {return RBRACE;}
{number}        {return NUM;}
{identifier}    {return ID;}
{newline}       {lineno++;}
{whitespace}    {/* skip whitespace */}
"/*"            { /* C-Minus comment: skip until the closing star-slash */
                  int c, prev = 0;
                  for (;;)
                  { c = input();
                    if (c == EOF || c == 0)
                    { unclosedComment = TRUE; return ERROR; }
                    if (c == '\n') lineno++;
                    if (prev == '*' && c == '/') break;
                    prev = c;
                  }
                }
.               {return ERROR;}

%%

TokenType getToken(void)
{ static int firstTime = TRUE;
  TokenType currentToken;
  if (firstTime)
  { firstTime = FALSE;
    lineno++;
    yyin = fopen("tiny.txt", "r");
    if (yyin == NULL)
    { printf("cannot open tiny.txt\n");
      exit(1);
    }
    yyout = fopen("result.txt","w+");
    listing = yyout;
    fprintf(listing,"Tokens:\n");
  }
  currentToken = yylex();
  strncpy(tokenString, unclosedComment ? "unclosed comment" : yytext, MAXTOKENLEN);
  unclosedComment = FALSE;
  if (TraceScan)
  { fprintf(listing,"\t%d: ",lineno);
    printToken(currentToken,tokenString);
  }
  return currentToken;
}

/* reads tiny.txt (C-Minus source) and writes the token stream to result.txt */
int main(void)
{ int count = 0;
  printf("C-Minus scanner: reading tiny.txt\n");
  while (getToken() != ENDFILE)
    count++;
  fclose(listing);
  printf("%d tokens written to result.txt\n", count);
  return 0;
}
