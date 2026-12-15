/****************************************************/
/* File: cminus.y                                   */
/* Yacc/Bison specification for C-Minus             */
/* (grammar from Appendix A of the book,            */
/*  modelled on Louden's tiny.y)                    */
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
%}

%union { TreeNode * node; ExpType type; TokenType op; }

/* reserved words */
%token IF INT RETURN VOID WHILE
/* multicharacter tokens: the scanner hands over an Id/Const node */
%token <node> ID NUM
/* special symbols */
%token PLUS MINUS TIMES OVER LT LTE GT GTE EQ NEQ ASSIGN
%token SEMI COMMA LPAREN RPAREN LBRACKET RBRACKET LBRACE RBRACE
/* book-keeping: an illegal character */
%token ERROR

/* dangling else: an else belongs to the nearest if */
%nonassoc LOWER_THAN_ELSE
%nonassoc ELSE

%type <node> program declaration_list declaration var_declaration
%type <node> fun_declaration params param_list param compound_stmt
%type <node> local_declarations statement_list statement expression_stmt
%type <node> selection_stmt iteration_stmt return_stmt expression var
%type <node> simple_expression additive_expression term factor call
%type <node> args arg_list
%type <type> type_specifier
%type <op>   relop addop mulop

%define parse.error verbose

%% /* Grammar for C-Minus */

program             : declaration_list
                        { savedTree = $1; }
                    ;
declaration_list    : declaration_list declaration
                        { $$ = addSibling($1, $2); }
                    | declaration
                        { $$ = $1; }
                    ;
declaration         : var_declaration { $$ = $1; }
                    | fun_declaration { $$ = $1; }
                    ;
var_declaration     : type_specifier ID SEMI
                        { $$ = newDeclNode(VarK);
                          $$->attr.name = $2->attr.name;
                          $$->type = $1;
                          $$->lineno = $2->lineno;
                        }
                    | type_specifier ID LBRACKET NUM RBRACKET SEMI
                        { $$ = newDeclNode(ArrVarK);
                          $$->attr.name = $2->attr.name;
                          $$->type = $1;
                          $$->lineno = $2->lineno;
                          $$->child[0] = $4; /* array size */
                        }
                    ;
type_specifier      : INT  { $$ = Integer; }
                    | VOID { $$ = Void; }
                    ;
fun_declaration     : type_specifier ID LPAREN params RPAREN compound_stmt
                        { $$ = newDeclNode(FunK);
                          $$->attr.name = $2->attr.name;
                          $$->type = $1;
                          $$->lineno = $2->lineno;
                          $$->child[0] = $4;
                          $$->child[1] = $6;
                        }
                    ;
params              : param_list { $$ = $1; }
                    | VOID       { $$ = NULL; }
                    ;
param_list          : param_list COMMA param
                        { $$ = addSibling($1, $3); }
                    | param
                        { $$ = $1; }
                    ;
param               : type_specifier ID
                        { $$ = newDeclNode(ParamK);
                          $$->attr.name = $2->attr.name;
                          $$->type = $1;
                          $$->lineno = $2->lineno;
                        }
                    | type_specifier ID LBRACKET RBRACKET
                        { $$ = newDeclNode(ArrParamK);
                          $$->attr.name = $2->attr.name;
                          $$->type = $1;
                          $$->lineno = $2->lineno;
                        }
                    ;
compound_stmt       : LBRACE local_declarations statement_list RBRACE
                        { $$ = newStmtNode(CompoundK);
                          $$->child[0] = $2;
                          $$->child[1] = $3;
                        }
                    ;
local_declarations  : local_declarations var_declaration
                        { $$ = addSibling($1, $2); }
                    | /* empty */
                        { $$ = NULL; }
                    ;
statement_list      : statement_list statement
                        { $$ = addSibling($1, $2); }
                    | /* empty */
                        { $$ = NULL; }
                    ;
statement           : expression_stmt { $$ = $1; }
                    | compound_stmt   { $$ = $1; }
                    | selection_stmt  { $$ = $1; }
                    | iteration_stmt  { $$ = $1; }
                    | return_stmt     { $$ = $1; }
                    | error SEMI      /* skip a bad statement, keep parsing */
                        { $$ = NULL; yyerrok; }
                    ;
expression_stmt     : expression SEMI { $$ = $1; }
                    | SEMI            { $$ = NULL; }
                    ;
selection_stmt      : IF LPAREN expression RPAREN statement %prec LOWER_THAN_ELSE
                        { $$ = newStmtNode(IfK);
                          $$->child[0] = $3;
                          $$->child[1] = $5;
                        }
                    | IF LPAREN expression RPAREN statement ELSE statement
                        { $$ = newStmtNode(IfK);
                          $$->child[0] = $3;
                          $$->child[1] = $5;
                          $$->child[2] = $7;
                        }
                    ;
iteration_stmt      : WHILE LPAREN expression RPAREN statement
                        { $$ = newStmtNode(WhileK);
                          $$->child[0] = $3;
                          $$->child[1] = $5;
                        }
                    ;
return_stmt         : RETURN SEMI
                        { $$ = newStmtNode(ReturnK); }
                    | RETURN expression SEMI
                        { $$ = newStmtNode(ReturnK);
                          $$->child[0] = $2;
                        }
                    ;
expression          : var ASSIGN expression
                        { $$ = newExpNode(AssignK);
                          $$->child[0] = $1;
                          $$->child[1] = $3;
                        }
                    | simple_expression { $$ = $1; }
                    ;
var                 : ID
                        { $$ = $1; }
                    | ID LBRACKET expression RBRACKET
                        { $$ = $1;
                          $$->kind.exp = ArrIdK;
                          $$->child[0] = $3;
                        }
                    ;
simple_expression   : additive_expression relop additive_expression
                        { $$ = newExpNode(OpK);
                          $$->attr.op = $2;
                          $$->child[0] = $1;
                          $$->child[1] = $3;
                        }
                    | additive_expression { $$ = $1; }
                    ;
relop               : LTE { $$ = LTE; }
                    | LT  { $$ = LT; }
                    | GT  { $$ = GT; }
                    | GTE { $$ = GTE; }
                    | EQ  { $$ = EQ; }
                    | NEQ { $$ = NEQ; }
                    ;
additive_expression : additive_expression addop term
                        { $$ = newExpNode(OpK);
                          $$->attr.op = $2;
                          $$->child[0] = $1;
                          $$->child[1] = $3;
                        }
                    | term { $$ = $1; }
                    ;
addop               : PLUS  { $$ = PLUS; }
                    | MINUS { $$ = MINUS; }
                    ;
term                : term mulop factor
                        { $$ = newExpNode(OpK);
                          $$->attr.op = $2;
                          $$->child[0] = $1;
                          $$->child[1] = $3;
                        }
                    | factor { $$ = $1; }
                    ;
mulop               : TIMES { $$ = TIMES; }
                    | OVER  { $$ = OVER; }
                    ;
factor              : LPAREN expression RPAREN { $$ = $2; }
                    | var  { $$ = $1; }
                    | call { $$ = $1; }
                    | NUM  { $$ = $1; }
                    ;
call                : ID LPAREN args RPAREN
                        { $$ = $1;
                          $$->kind.exp = CallK;
                          $$->child[0] = $3;
                        }
                    ;
args                : arg_list    { $$ = $1; }
                    | /* empty */ { $$ = NULL; }
                    ;
arg_list            : arg_list COMMA expression
                        { $$ = addSibling($1, $3); }
                    | expression
                        { $$ = $1; }
                    ;

%%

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
