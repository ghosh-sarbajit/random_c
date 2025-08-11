#include <stdlib.h>
#include <stdio.h>
void max_heapify(int *,int,int);
//void build_max_heap(int *,int);
void heapsort(int *,int);
int main()
{
	int *arr;//for inserting elements
	int n;
	int i;
	printf("How many elements you want to give\n");
	scanf("%d",&n);
	arr=(int *)malloc(n*sizeof(int));
	printf("Enter array elements\n");
	for(i=0;i<n;i++)
	scanf("%d",arr+i);
	printf("Enterd array\n");
	for(i=0;i<n;i++)
	printf("%d\t", *(arr+i));
	printf("\n\n");
	heapsort(arr,n);
	printf("Array after sorting\n");
	for(i=0;i<n;i++)
	printf("%d\t", *(arr+i));
	printf("\n\n");
	return 0;
}

//heapifies an array, with root indexd at p
void max_heapify(int *arr,int p,int n)
{
  int largest;
  int temp;
  int l,r;//left and right child index
  largest = p;
  l=2*p+1;
  r=2*p+2;
  if((l<n) && (*(arr+l) > *(arr+largest)))
  {
    largest=l;
  }
  if((r<n) && (*(arr+r) > *(arr+largest)))
  {
    largest=r;
  }
  if(largest != p)
  {
    temp=*(arr+p);
    *(arr+p)=*(arr+largest);
    *(arr+largest)=*(arr+p);
    max_heapify(arr,largest,n);
  }
}

/*void build_max_heap(int *arr,int n)
{
  int i;
  for(i=(n/2)-1;i>=0;i--)
  {
    max_heapify(arr,i,n);
  }
}*/

//heapsort will build max_heap and sort the array
void heapsort(int *arr,int n)
{
  int i,temp;
  for(i=((n/2)-1);i>=0;i--)
  {
    max_heapify(arr,i,n);
  }
  for(i=(n-1);i>=0;i--)
  {
    temp=arr[i];
    arr[i]=arr[0];
    arr[0]=temp;
    max_heapify(arr,0,i);// array,index,array length
  }
}
