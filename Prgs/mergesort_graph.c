#include<stdio.h>
#include<stdlib.h>

int merge(int arr[], int start, int mid, int end)
{

    int start2 = mid + 1;
    int countm=0;
    if (arr[mid] <= arr[start2])
        {
        return 0;
        }
       while (start <= mid && start2 <= end)
        {
        if (arr[start] <= arr[start2])
            {
            start++;
            }
        else {
            int value = arr[start2];
            int index = start2;
            while (index != start)
            {
                arr[index] = arr[index - 1];
                index--;
                countm++;
            }
            arr[start] = value;
            start++;
            mid++;
            start2++;
        }
    }
    return countm;
}
int mergeSort(int arr[], int l, int r)
{   int count=0;
    if (l < r)
        {

        int m = l + (r - l) / 2;
          count = mergeSort(arr, l, m);
        count+=mergeSort(arr, m + 1, r);

        count+=merge(arr, l, m, r);
        }
        return count ;
}
int main()
{
   int a[1000];
   int i,j,n=100 ,count;
   FILE *fp;
   fp=fopen("data_mergesort_inspace.csv","w+");
    for(n=100;n<=1000;n=n+100)
    {
        i=0;
        while(i<=100)
        {
            for(j=0;j<=n;j++)
                a[j]= rand()%100;
            count=mergeSort(a,0,n-1);
            if (i==100) {
                fprintf(fp, "%d\n", count);
                continue;
            }
            fprintf(fp, "%d,", count);
            //fprintf(f1,"%d\t",count);
            i++;
        }
        //fprintf(f1,"\n");
    }
fclose(fp);
return 0;
}
