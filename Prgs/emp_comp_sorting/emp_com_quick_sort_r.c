#include <stdio.h>
#include <stdlib.h>
#include  <math.h>
#define SimSize 100

int count_comp;
int count_swap;

float seed;//liner congruence genarator
float urand()
{
	float a,m,c;
	a=1421.0;
	m=32768;
	c=1.0;
	seed=a*seed+c;
	seed=fmod(seed,m);
	return seed/(m-1);
}

int partirion(float *arr,int low,int high)
{
	float temp,x;
	int i,j;
	x=*(arr+high);
	i=low-1;
	for(j=low;j<high;j++)
	{
		count_comp++;
		if(*(arr+j) <= x)
		{
			i++;
			count_swap++;
			temp=*(arr+j);
			*(arr+j)=*(arr+i);
			*(arr+i)=temp;
		}
	}
	count_swap++;
	temp=*(arr+high);
	*(arr+high)=*(arr+i+1);
	*(arr+i+1)=temp;
	return (i+1);
}

int partirion_r(float *arr,int low,int high)
{
    float temp,num;
    int random;
    num = (low + ((high - low ) * urand()));
    random=floor(num);
	count_swap++;
    temp=*(arr+random);
    *(arr+random)=*(arr+high);
    *(arr+high)=temp;
    return partirion(arr,low,high);

}

void quicksort_r(float *arr,int low,int high)
{
	int q;
	if(low<high)
	{
		q=partirion_r(arr,low,high);
		quicksort_r(arr,low,q-1);
		quicksort_r(arr,q+1,high);
	}
}

int main()
{
    FILE *fp1,*fp2;
    fp1=fopen("data_quicksort_r_comp.csv","w+");
	if(fp1 == NULL)
	{
		printf("Error !!, file1 not opened\n");
	}
	fp2=fopen("data_quicksort_r_swap.csv","w+");
	if(fp2 == NULL)
	{
		printf("Error !!, file2 not opened\n");
	}
    static int ArrSize;
    ArrSize=100;
	while(ArrSize<=2000)
    {
        for(int i=0;i<SimSize;i++)
        {
			count_comp = 0;
			count_swap = 0;
			float arr[ArrSize];
			for (int j = 0; j < SimSize; j++)
			{
				arr[j]=urand();
			}
            quicksort_r(arr,0,ArrSize-1);
			if (i==SimSize-1)
			{
				fprintf(fp1, "%d\n", count_comp);
				fprintf(fp2, "%d\n", count_swap);
				continue;
			}
            fprintf(fp1, "%d,", count_comp);
			fprintf(fp2, "%d,", count_swap);
        }
        //fprintf(fp, "\b\0\n");
        ArrSize+=100;
    }
    fclose(fp1);
	fclose(fp2);
    return 0;
}
