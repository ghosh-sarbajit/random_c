#include <stdio.h>
int main()
{
	register int a=2;
	int b=3,c;
	c=a+b;
	printf("%d\n", c);
	return 0;
}