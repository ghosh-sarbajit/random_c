#include <stdio.h>
#include <unistd.h>
int main()
{
	int i;
	printf("I am parent my ID is : %d\n",getpid());
	for(i=0;i<3;i++)
	{
		printf("\n");
	}
}