#include <stdio.h>
int main()
{
	unsigned int a;
	__asm__ ("movl $.,%0;" : "=r"(a) : );
	printf("%x",a);
	return 0;
}
