# include <stdio.h>
void func1()
{
	unsigned int a;
	__asm__ __volatile__ ("lea (%%rip),%0;": "=r"(a) :);
	printf("Value of pc from func 1 : %x\n",a);
	printf("From func1() Address of func1() : %x\n",&func1);
}
void func2()
{
	unsigned int a;
	__asm__ __volatile__ ("lea (%%rip),%0;": "=r"(a) :);
	printf("Value of pc from func 2 : %x\n",a);
	printf("From func2() Address of func2() : %x\n",&func2);
}

int main()
{
	unsigned int a;
	__asm__ __volatile__ ("lea (%%rip),%0;": "=r"(a) :);
	printf("Value of pc from main : %x\n",a);
	func1();
	func2();
	printf("From main Address of main() : %x\n",&main);
	return 0;
}
