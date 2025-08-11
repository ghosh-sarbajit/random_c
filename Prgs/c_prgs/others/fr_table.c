//program to enter an arbitrary string of 'a','b','c','d','e' and counting numbers of 'a','b','c','d','e'
#include<stdio.h>
#include<string.h>
int main()
{
	char arr[]={'a','b','c','d','e'};//alphabet
	char arr1[500];//a character array, here we will take inuput of mare thanone charecter
	int i,num,count[5]={0};
	printf("Enter any string of 'a','b','c','d','e' :\n");
	scanf("%s",arr1);
	//printf("%s\n", arr1);
	for(i=0;i<strlen(arr1);i++)
	{
		if(arr1[i]=='a')
			count[0]++;
		if(arr1[i]=='b')
			count[1]++;
		if(arr1[i]=='c')
			count[2]++;
		if(arr1[i]=='d')
			count[3]++;
		if(arr1[i]=='e')
			count[4]++;
	}
	printf("\t\tFrequency Table\n");
	for(i=0;i<5;i++)
		printf("%c\t",arr[i]);
	printf("\n");
	for(i=0;i<5;i++)
		printf("%d\t",count[i]);
	printf("\n");
	return 0;
}