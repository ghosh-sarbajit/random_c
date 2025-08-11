#include<stdio.h>
#include<signal.h>
#include<stdlib.h>
void todo()
{
	printf("Cation!!! Denominator is 0\n");
	exit(0);
}
int main()
{
	int a=5,b=0;
	//signal(SIGFPE,todo);//here also working
	printf("%d\n", a/b);
	signal(SIGFPE,todo);//here also working
	return 0;
}