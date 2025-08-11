#include<stdio.h>
#include<stdlib.h>
#include<time.h>
int main()
{
	int i,j;
	int n,*ptr;
	int temp;
	int comp_n=0,swap_n=0;
	time_t t;
	printf("How many elements you want to give\n");
	scanf("%d",&n);
	ptr=(int *)malloc(n*sizeof(int));
	printf("Enter array elements\n");
	for(i=0;i<n;i++)
	scanf("%d",ptr+i);
	printf("Enterd array\n");
	for(i=0;i<n;i++)
	printf("%d\t", *(ptr+i));
	printf("\n\n");
	t=clock();
	for(i=0;i<n;i++)
	{
		for(j=n-1;j>i;j--)//array length (n-1) note
		{
			comp_n++;
			if(*(ptr+j) < *(ptr+j-1))
			{
				temp=*(ptr+j);
				*(ptr+j)=*(ptr+j-1);
				*(ptr+j-1)=temp;
				swap_n++;
			}
		}
	}
	t=clock()-t;
	printf("Array after sorting\n");
	for(i=0;i<n;i++)
	printf("%d\t", *(ptr+i));
	printf("\n\n");
	printf("Achived by %d many comparison and %d many swaping\n", comp_n,swap_n);
	printf("Time of bubble sort %ld\n", t);
	return 0;
}