%{
%}

%%
"<"[^>]*> {printf("%s\n", yytext); }
. ;
%%
int yywrap()
{
return 1;
}
int main()
{
FILE *fp,*fo; fp=fopen("tarun.html","r");
fo=fopen("tarun_html.txt","w"); 
yyin=fp;
yyout=fo; 
yylex(); 
return 0;
}
