#include<stdio.h>
int main()
{
	int a,i;
	void *c;
	c=&a;
	a=0xabcd8944;
	for(i=0;i<4;i++)
	{
		printf("%x\t%p\n",*(unsigned char *)c,c);//%p - pointer address stored in pointer
		c++;
	}
	return 0;
}