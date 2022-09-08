#include<stdio.h>
void doSomething();
void doAnotherThing(void (*)());
void main()
{
doAnotherThing(&doSomething);
}
doSomething()
{
	printf("How are you ? ");
}
doAnotherThing(void (*ptr)())
{
ptr();
printf("Gdncn");
}

