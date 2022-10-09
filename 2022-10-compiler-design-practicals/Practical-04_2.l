%{ 
#include<stdio.h> 
int is_simple=1; 
%} 
%% 
[ \t]+[aA][nN][dD][ \t]+ {is_simple=0;} 
[ \t]+[bB][uU][tT][ \t]+ {is_simple=0;} 
[ \t]+[oO][rR][ \t]+ {is_simple=0;} 
\n {return 0;}
%% 
int yywrap(){ 
return 1; 
} 
int main(){ 
printf("Enter the sentence: "); 
yylex(); 
if(is_simple==1) 
printf("\n the given sentence is simple sentence\n"); 
else 
printf("\n the given sentence is compound sentence\n"); 
return 0; 
}