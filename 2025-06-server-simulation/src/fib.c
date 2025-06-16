#include<stdio.h>

int fin(int a);

void main(){
fin(20);
return;
}

int fin(int a){
if(a == 1)
return 1;

return fin(a-1)+fin(a-2);
}

