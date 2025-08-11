#include<stdio.h>
int main()
{
	int n;
	int i,l,j;
	long int binom(int, int);
	long int factorial(int);
	printf("This program can give output of Pascal Triangle upto row 13.\n");
	printf("Provide an integer : ");
	scanf("%d",&n);
	for(i=0; i<n; i++)
	{
		if(i%2 == 0)
			{
				for(l=(n-i)/2; l>0; l--)
					printf("     ");
			}
		else
		{
			if(n%2 != 0)
			{
				for(l=((n-i)/2)-1; l>0; l--)
					printf("     ");
				printf("  ");
			}
			else
			{
				for(l=(n-i)/2; l>0; l--)
					printf("     ");
				printf("  ");
			}
		}
		for(j=0; j<=i; j++)
		{
			if(binom(i,j)>=10)
			{
				if(binom(i,j)<=99)
					printf("  %ld ",binom(i,j));
				else
					printf(" %ld ",binom(i,j));
			}			
			else
				printf("  %ld  ",binom(i,j));
		}
		printf("\n");
	}
	return 0;
}
long int factorial(int p)
{
	int x=1;
	int k;
	for(k=p; k>0; k--)
		x = x*k;
	return x;
}
long int binom(int a, int b)
{
	int c = factorial(a)/(factorial(b) * factorial(a-b));
	return c;
}
