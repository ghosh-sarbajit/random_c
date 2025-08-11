#include<stdio.h>
int main()
{
	int a;
	do
	{
		printf("Enter which class you want access\n");
		scanf("%d",&a);
		if(a>=1 && a<=12)
		{
			break;
		}
		else
		{
			printf("Please enter a valid class\n");
		}
	}while(1);
	printf("Enterd class\n");
	printf("%d\n", a);
	return 0;
}