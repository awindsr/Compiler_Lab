%{
#include <stdio.h>
#include <stdlib.h>

// Declare yylex and yyerror before use
int yylex(void);
int yyerror(char *s);
%}

%token DIGIT NL
%left '+' '-'
%left '*' '/'

%%
stmt:
    exp NL   { printf("Result = %d\n", $1); }
;

exp:
    exp '+' exp   { $$ = $1 + $3; }
  | exp '-' exp   { $$ = $1 - $3; }
  | exp '*' exp   { $$ = $1 * $3; }
  | exp '/' exp   { 
        if ($3 == 0) {
            printf("Error: Division by zero!\n");
            $$ = 0;
        } else {
            $$ = $1 / $3;
        }
    }
  | DIGIT         { $$ = $1; }
;
%%

int main() {
    printf("Enter an expression: ");
    yyparse();
    return 0;
}

int yyerror(char *s) {
    fprintf(stderr, "Error: %s\n", s);
    return 0;
}
