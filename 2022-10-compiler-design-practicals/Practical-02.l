Program: -

%{
#include<stdio.h>
#include<conio.h>
int cnt=0;
%}
%%
([a-zA-Z0-9])*    {cnt++;}
"\n"   {printf("%d\n",cnt);cnt=0;}
%%
int yywrap(void){}
int main()
{
yylex();
return 0;
}