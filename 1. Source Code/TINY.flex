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

/* الملف ده متقسم إزاي؟ */
/* أي ملف flex بيتقسم لتلات أجزاء، وبين كل جزء والتاني سطر فيه علامتين نسبة مئوية بس */
/*   الجزء 1 - التعريفات: كود C بيتنسخ زي ما هو، وأسامي للـ patterns */
/*   الجزء 2 - القواعد: كل pattern ومعاه كود C بيتنفذ لما يلاقيه في الـ input */
/*   الجزء 3 - كود المستخدم: دوال C بتتنسخ زي ما هي */
/* الأمر flex TINY.flex بيحول الملف ده لملف C اسمه lex.yy.c فيه الدالة yylex() */
/* وكل مرة بننادي yylex() بتقرا من الـ input وترجع الـ token اللي بعدها */

/* ================= الجزء 1: التعريفات ================= */

/* أي حاجة بين سطر البداية وسطر النهاية اللي تحت دول كود C، و flex بينسخه زي ما هو في أول lex.yy.c */
%{
#include "globals.h"   /* فيه TokenType: لستة كل الـ tokens بتاعة C-Minus */
#include "util.h"      /* فيه تعريف الدالة printToken() */
#include "scan.h"      /* فيه تعريف getToken() و tokenString و MAXTOKENLEN */
#include "util.c"      /* كود printToken() نفسه، عشان gcc lex.yy.c يبني كل حاجة مرة واحدة */
/* المتغيرات العامة اللي متعرفة extern في globals.h مكانها الحقيقي هنا */
FILE * source;         /* مش مستخدم في الـ scanner (فاضل من TINY) */
FILE * listing;        /* ملف الخرج، اللي هو result.txt */
FILE * code;           /* مش مستخدم في الـ scanner (فاضل من TINY) */
int lineno = 0;        /* رقم السطر اللي بنقراه دلوقتي */
int TraceScan = TRUE;  /* لو TRUE: اكتب كل token في result.txt */
/* النص بتاع الـ token الحالية (الـ lexeme بتاعها) */
char tokenString[MAXTOKENLEN+1];
/* بيبقى TRUE لو الكومنت وصل لآخر الملف من غير ما يتقفل، عشان input() بيبوظ yytext */
int unclosedComment = FALSE;
%}

/* أسامي للـ regular expressions، وبعد كده بنستخدم الاسم وحواليه أقواس معووجة */
/* digit: رقم واحد من 0 لـ 9 */
digit       [0-9]
/* number: رقم واحد أو أكتر، زي 7 أو 120 */
number      {digit}+
/* letter: حرف إنجليزي واحد، كابيتال أو سمول */
letter      [a-zA-Z]
/* identifier: حرف واحد أو أكتر، زي x أو gcd (من غير أرقام) */
identifier  {letter}+
/* newline: آخر السطر */
newline     \n
/* whitespace: مسافة أو tab، واحدة أو أكتر */
whitespace  [ \t]+

/* السطر ده بيقول لـ flex إنه يقرا ملف input واحد بس */
%option noyywrap

/* ================= الجزء 2: القواعد ================= */
/* كل سطر شكله كده: الـ pattern، وبعده كود C اللي بيتنفذ لما الـ pattern يطابق */
/* لما بنكتب return X، الدالة yylex() بتخلص وترجع الـ token اللي اسمها X */
/* لو أكتر من pattern طابقوا، flex بيمشي على قاعدتين: */
/*   1. بياخد أطول match، عشان كده <= بتطلع token واحدة مش < وبعدها = */
/*   2. لو اتنين طابقوا بنفس الطول، اللي مكتوب الأول هو اللي بيكسب، */
/*      عشان كده الكلمات المحجوزة مكتوبة قبل identifier: كلمة while تطلع WHILE مش ID */

%%

"else"          { return ELSE;     /* كلمة محجوزة else */ }
"if"            { return IF;       /* كلمة محجوزة if */ }
"int"           { return INT;      /* كلمة محجوزة int: نوع الأعداد الصحيحة */ }
"return"        { return RETURN;   /* كلمة محجوزة return */ }
"void"          { return VOID;     /* كلمة محجوزة void: من غير نوع */ }
"while"         { return WHILE;    /* كلمة محجوزة while: لوب */ }
"+"             { return PLUS;     /* جمع */ }
"-"             { return MINUS;    /* طرح */ }
"*"             { return TIMES;    /* ضرب */ }
"/"             { return OVER;     /* قسمة */ }
"<"             { return LT;       /* أصغر من */ }
"<="            { return LTE;      /* أصغر من أو يساوي */ }
">"             { return GT;       /* أكبر من */ }
">="            { return GTE;      /* أكبر من أو يساوي */ }
"=="            { return EQ;       /* يساوي (مقارنة) */ }
"!="            { return NEQ;      /* مش بيساوي */ }
"="             { return ASSIGN;   /* إسناد: بنحط قيمة في متغير */ }
";"             { return SEMI;     /* فاصلة منقوطة: آخر الجملة */ }
","             { return COMMA;    /* فاصلة: بتفصل بين الـ parameters والـ arguments */ }
"("             { return LPAREN;   /* قوس مفتوح */ }
")"             { return RPAREN;   /* قوس مقفول */ }
"["             { return LBRACKET; /* قوس مربع مفتوح: للـ arrays */ }
"]"             { return RBRACKET; /* قوس مربع مقفول */ }
"{"             { return LBRACE;   /* قوس معووج مفتوح: بداية block */ }
"}"             { return RBRACE;   /* قوس معووج مقفول: آخر block */ }
{number}        { return NUM;      /* رقم زي 10 */ }
{identifier}    { return ID;       /* اسم زي gcd أو x */ }
{newline}       { lineno++;        /* بنعد السطر، ومش بنرجع token */ }
{whitespace}    { /* بنتجاهل المسافات، ومش بنرجع token */ }
"/*"            { /* كومنت في C-Minus: بنفوت كل حاجة لحد ما نلاقي النجمة وبعدها الشرطة */
                  /* c هو الحرف اللي لسه قاريينه، و prev الحرف اللي قبله */
                  int c, prev = 0;
                  for (;;)
                  { c = input();          /* اقرا الحرف اللي بعده */
                    if (c == EOF || c == 0)
                    /* الملف خلص قبل ما الكومنت يتقفل */
                    { unclosedComment = TRUE; return ERROR; }
                    if (c == '\n') lineno++;  /* الكومنت ممكن يبقى على كذا سطر */
                    if (prev == '*' && c == '/') break;  /* الكومنت اتقفل */
                    prev = c;
                  }
                  /* مش بنرجع token: الدالة yylex() بتكمل على اللي بعده */
                }
.               { return ERROR;    /* أي حرف تاني مش من C-Minus، زي @ */ }

%%

/* ================= الجزء 3: كود المستخدم ================= */

/* getToken() بترجع الـ token اللي بعدها من البرنامج */
/* أول مرة بننادي عليها بتفتح ملف الـ input (tiny.txt) وملف الخرج (result.txt) */
/* وكل مرة بتاخد token واحدة من yylex()، وتحفظ النص بتاعها في tokenString، */
/* وتكتب رقم السطر والـ token في result.txt */
TokenType getToken(void)
{ static int firstTime = TRUE;  /* static: بتفضل فاكرة قيمتها بين كل نداء والتاني */
  TokenType currentToken;
  if (firstTime)
  { firstTime = FALSE;
    lineno++;                          /* أول سطر رقمه 1 */
    yyin = fopen("tiny.txt", "r");     /* yyin: الملف اللي flex بيقرا منه */
    if (yyin == NULL)
    { printf("cannot open tiny.txt\n");
      exit(1);
    }
    yyout = fopen("result.txt","w+");  /* w+: اعمل result.txt جديد، أو امسح القديم واكتب فوقه */
    listing = yyout;                   /* printToken() بتكتب في listing */
    fprintf(listing,"Tokens:\n");
  }
  currentToken = yylex();              /* شغل القواعد عشان نجيب token واحدة */
  /* yytext فيه الحروف اللي اتطابقت (الـ lexeme) */
  strncpy(tokenString, unclosedComment ? "unclosed comment" : yytext, MAXTOKENLEN);
  unclosedComment = FALSE;
  if (TraceScan)
  { fprintf(listing,"\t%d: ",lineno);  /* رقم السطر بتاع الـ token */
    printToken(currentToken,tokenString);  /* الـ token نفسها (الكود بتاعها في util.c) */
  }
  return currentToken;
}

/* بتقرا tiny.txt (برنامج C-Minus) وتكتب الـ tokens في result.txt */
int main(void)
{ int count = 0;                       /* عدد الـ tokens اللي لقيناها */
  printf("C-Minus scanner: reading tiny.txt\n");
  while (getToken() != ENDFILE)        /* ENDFILE: يعني tiny.txt خلص */
    count++;
  fclose(listing);                     /* اقفل result.txt عشان يتحفظ */
  printf("%d tokens written to result.txt\n", count);
  return 0;
}
