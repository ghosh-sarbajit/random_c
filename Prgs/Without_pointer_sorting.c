#include<stdio.h>
int main()
{
int i,j,n,temp;
int arr[20];
printf("Enter how many num you want to give :");
scanf("%d",&n);
printf("Enter array elements :");
for(i=0;i<n;i++)
{
scanf("%d",&arr[i]);
}
for (i = 0; i < n-1; i++)
{
for (j = i+1; j < n; j++)
{
if(arr[i]>arr[j])
{
temp=arr[i];
arr[i]=arr[j];
arr[j]=temp;
}
}
continue;
}
printf("Sorted array :\n");
for(i=0;i<n;i++)
printf("%d\t",arr[i]);
return 0;
} 
