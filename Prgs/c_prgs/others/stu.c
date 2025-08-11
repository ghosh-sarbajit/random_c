#include <stdio.h>
#include <string.h>
typedef struct
{
	int roll;
	char name[20];
}student;
int main()
{
	student stu[10];
	int num,i;
	printf("How many student data you want to innput(<10)\n");
	scanf("%d",&num);
	printf("Enter student record roll and name\n");
	//scaning data into array
	for(i=0;i<num;i++)
		scanf("%d%*c%[^\n]s",&stu[i].roll,stu[i].name);
	//printint data from array
	printf("\nThe student database\n");
	for(i=0;i<num;i++)
	{
		printf("Data of student %d :\n",i+1);
		printf("roll : %d\n",stu[i].roll);
		printf("Name : %s\n",stu[i].name);
		printf("\n\n");
	}
	return 0;
}