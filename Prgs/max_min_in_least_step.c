#include <stdio.h>
#include <stdlib.h>

void swap(float *a,float *b)
{
    float temp;
    temp = *a;
    *a=*b;
    *b = temp;
}

int main()
{
	float *arr,max,min;
	int n,m;
	int i;
	printf("How many elements you want to give\n");
	scanf("%d",&n);
    if(n%2 == 0)
    {
        m=n;
        arr=(float *)malloc(n*sizeof(float));
    }

    else
    {
        m=(n+1);
        arr=(float *)malloc((n+1)*sizeof(float));
    }
	printf("Enter array elements\n");
    if(n%2 == 0)
    {
        for(i=0;i<n;i++)
    	   scanf("%f",arr+i);
    }
    else
    {
        for(i=0;i<n;i++)
           scanf("%f",arr+i);
        arr[n] = (arr[0] + arr[1])/2;
    }
	printf("Enterd array\n");
	for(i=0;i<n;i++)
	   printf("%.2f\t", *(arr+i));
	printf("\n\n");
    //array rearrangeing part
    for(i=0;i<m;i=i+2)
    {
        if(arr[i] > arr[i+1])
            swap(arr+i,arr+i+1);
    }
	printf("Array after rearrenging\n");
	for(i=0;i<n;i++)
	printf("%.2f\t", *(arr+i));
	printf("\n\n");
    min=arr[0];
    max=arr[1];
    for(i=2;i<m;i=i+2)
    {
        if(arr[i] < min)
            min = arr[i];
        if(arr[i+1] > max)
            max = arr[i+1];
    }
    printf("Min and Max of array are : %f\t%f\n", min,max);
	return 0;
}
