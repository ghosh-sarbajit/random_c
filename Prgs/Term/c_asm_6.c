#include<stdio.h>
int add(int a,int b)
{
	return a+b;
}
int sub(int a,int b)
{
	return a-b;
}
int mul(int a,int b)
{
	return a*b;
}
int div(int a,int b)
{
	return a/b;
}

int main()
{
	int x=45,y=6;
	unsigned int a;
	__asm__ ("movl $.,%0;" : "=r"(a) : );
	printf("%u\n",&a);
	add(x,y);
	__asm__ ("movl $.,%0;" : "=r"(a) : );
	printf("%u\n",&a);
	sub(x,y);
	__asm__ ("movl $.,%0;" : "=r"(a) : );
	printf("%u\n",&a);
	mul(x,y);
	__asm__ ("movl $.,%0;" : "=r"(a) : );
	printf("%u\n",&a);
	div(x,y);
	__asm__ ("movl $.,%0;" : "=r"(a) : );
	printf("%u\n",&a);
	return 0;
}
