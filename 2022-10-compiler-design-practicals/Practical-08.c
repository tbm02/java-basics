#include<stdio.h> 
#include<string.h> 
char operators[25]; 
char operands[25];
int top1 = -1, top2 = -1, count = 0; 
int order(char c) { 
if (c == '(') 
return 4; 
else if (c == '^') 
return 3; 
else if (c == '/' || c == '*') 
return 2; 
else if (c == '+' || c == '-') 
return 1; 
else 
return -1; 
} 
int main() { 
char p[50] = "a-d+c", x, y, z, temp[5], temp1[5], tt[4] = "temp"; 
int i, j, k, oppres = 0; 
printf("Enter an infix Expression(Lowercase Operands,Single Length Operands) : "); scanf("%s", & p); 
strcat(p,")"); 
for (i = 0; i<strlen(p); i++) { 
if (p[i] >= 97 && p[i] <= 122) { 
top2++; 
operands[top2] = p[i];
printf("Pushed %c\n", p[i]); 
} 
else if (p[i] == '+' || p[i] == '*' || p[i] == '/' || p[i] == '-' || p[i] == '^' || p[i] == "=") { 
oppres = order(p[i]); 
printf("IN operator %c %c\n", p[i], operators[top1]); 
if (oppres<= order(operators[top1])) { 
z = operators[top1]; 
operators[top1] = p[i]; 
x = operands[top2]; 

top2--; 
if (x == '1') { 
strcpy(temp, tt); 
strcat(temp, count); 
count--; 
} 
y = operands[top2]; 
top2--; 
if (y == '1') { 
strcpy(temp1, tt); 
(temp1, count); 
count--; 
} 
count++; 
top2++; 
operands[top2] = '1'; 
printf("\nPushed operand %c", operands[top2]); 
if (x != '1' && y != '1') { 
printf("in 1 %c --- %c ---- %c \n", x, z, y); 
} 
else if (x == '1' && y != '1') { 
printf("in 2 %s --- %c ---- %c \n", temp, z, y); 
}
else if (x != '1' && y != '1') { 
printf("in 3 %c --- %c ---- %s \n", x, z, temp1); 
} 
else { 
printf("in 4 %s --- %c ---- %s \n", temp, z, temp1); 
} } 
else { top1++; 
operators[top1] = p[i];}} 
else { 
printf("Please Enter Expression in correct Format"); 
exit(0); 
} 
printf("%c", p[i]);} 
getchar(); 
return 0; 
}
