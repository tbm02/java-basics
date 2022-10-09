%{ 
#include<stdio.h> 
#include<string.h> 
char word [] = "jeel"; 
int count = 0; 
%} 


%% 
[a-zA-Z]+   { if(strcmp(yytext, word)==0) count++; } 
. ; 
%% 


int yywrap() 
{ 
return 1;
}
int main() 
{ 
extern FILE *yyin, *yyout; 
yyin=fopen("jeel.txt", "r"); 
yylex(); 
printf("count is %d\n", count); 
}
