// generates an array of ArrSize and returns number of swaps required to sort the array
#include<stdio.h>
#include<stdlib.h>
#include <math.h>
void swap(float *a,float *b)
{
    float temp;
    temp = *a;
    *a=*b;
    *b = temp;
}
int bubblesort(float *arr,int n)
{
	int count=0;//for number of swaps
    //float arr[ArrSize];	
	int i, j; 
	int flag;
	//array generate
	/*for(i=0;i<ArrSize;i++)
    {
        arr[i]=urand();
    } */
	for (i = 0; i < n-1; i++) 
	{ 
		flag = 0;
		for (j = 0; j < n-1-i; j++) 
		{ 
			if (arr[j] > arr[j+1]) 
			{ 
			swap(arr+j, arr+j+1);
			count++; 
			flag=1;
			} 
		} 
	
		// IF no two elements were swapped by inner loop, then break 
		if (flag == 0) 
			break; 
	}
	return count;
}
int main()
{
    int i,num;
    float arr[6]={2.0,-77.0,4.0,1.0,5.0,3.0};
    num = bubblesort(arr,6);
    for(i=0;i<6;i++)
    {
        printf("%.2f\t",arr[i]);    
    }
    printf("\n\n%d",num);
    return 0;
}