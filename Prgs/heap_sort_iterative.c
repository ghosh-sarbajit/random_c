#include <stdio.h>
#include <stdlib.h>
int swap_no;
int comp_no;

void swap(float *a,float *b)
{
    float temp;
    temp = *a;
    *a=*b;
    *b = temp;
}

// function build Max Heap where value
// of each child is always smaller
// than value of their parent
void buildMaxHeap(float *arr, int n)
{
	for (int i = 1; i < n; i++)
	{
		// if child is bigger than parent
		if (arr[i] > arr[(i - 1) / 2])
		{
			int j = i;

			// swap child and parent until
			// parent is smaller
			while (arr[j] > arr[(j - 1) / 2])
			{
				swap(arr+j, arr + ((j - 1) / 2));
				j = (j - 1) / 2;
			}
		}
	}
}

void heapSort(float *arr, int n)
{


	for (int i = n - 1; i > 0; i--)
	{
		// swap value of first indexed
		// with last indexed
		swap(arr + 0, arr + i);
        swap_no++;
		// maintaining heap property
		// after each swapping
		int j = 0, index;

		do
		{
			index = (2 * j + 1);

			// if left child is smaller than
			// right child point index variable
			// to right child
			if (arr[index] < arr[index + 1] && index < (i - 1))
				index++;

			// if parent is smaller than child
			// then swapping parent with child
			// having higher value
			if (arr[j] < arr[index] && index < i)
            {
                swap(arr + j, arr + index);
                swap_no++;
            }


			j = index;

		} while (index < i);
	}
}

// Driver Code to test above
int main()
{
	float arr[] = {5.0,13.0,17.0,10.0,84.0,19.0,16.0,22.0,9.0};
	int n = sizeof(arr) / sizeof(arr[0]);

	printf("Given array: ");
	for (int i = 0; i < n; i++)
		printf("%f ", arr[i]);

	printf("\n\n");

    buildMaxHeap(arr, n);
	heapSort(arr, n);

	// print array after sorting
	printf("Sorted array: ");
	for (int i = 0; i < n; i++)
		printf("%f ", arr[i]);

    printf("\n%d\n", swap_no);

	return 0;
}
