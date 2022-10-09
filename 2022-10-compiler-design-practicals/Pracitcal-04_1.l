%{ 
int total = 0; 
%} 
%% 
I total = total + 1; 
IV total = total + 4; 
V total = total + 5; 
IX total = total + 9; 
X total = total + 10; 
XL total = total + 40; 
L total = total + 50; 
XC total = total + 90; 
C total = total + 100; 
CD total = total + 400; 
D total = total + 500; 
CM total = total + 900; 
M total = total + 1000; 
\n return total; 
%% 
int yywrap(){ 
return 1; 
} 
int main(){
int dec; 
dec = yylex(); 
printf("The decimal number is: %d \n",dec); 
return 0; 
}