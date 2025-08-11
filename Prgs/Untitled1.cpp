#include<stdio.h>
int main()
{
	int i=15,j;
	j=++i*++i*++i;
	printf("i=%0b j=%d",i,j);
	return 0;
}
