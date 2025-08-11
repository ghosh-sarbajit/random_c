#include<stdio.h>
#include<stdlib.h>
#include <string.h>
typedef struct studenttype{
	int roll;
	char name[20];
	char sub1[20];
	char sub2[20];
	int marks1;
	int marks2;
}stu;


void addrec(FILE *);
void delrec(FILE *);
void display(FILE *);


int main()
{
	int a;
	int ch;
	int loop_br;
	FILE *fp;
	while(1)
	{
		loop_br=0;
		printf("\n\tMain Menu\n1.For which class you want to access\n2.Exit\n");
		scanf("%d",&a);
		switch(a)
		{
			case(1)://for 1st class
			while(1)
			{
				if(loop_br==1){
					break;

				}
				printf("\n\tMenu\n1.Create(For first time)\n2.Display\n3.Add New record\n4.Delete\n5.Update\n6.Main Menu(Any other key)\n");
				printf("Enter your choice\n");
				scanf("%d",&ch);
				switch(ch)
				{
					case(1)://create class 1 db
					fp=fopen("sturec_1.txt","w");
					if(fp==NULL){
						printf("Error!!\n");
						break;
					}
					addrec(fp);
					break;

					case(2)://display class 1 record
					fp=fopen("sturec_1.txt","r");
					if(fp==NULL){
						printf("Error!!\n");
						break;
					}
					display(fp);
					break;

					case(3)://add record in class 1 db
					fp=fopen("sturec_1.txt","r+");
					if(fp==NULL){
						printf("Error!!\n");
						break;
					}
					//printf("func will be called\n");
					addrec(fp);
					break;

					default://return main menu
					loop_br=1;
					break;
				}
			}
			break;


			default://breaking of main loop
			exit(0);
		}
	}
}


void addrec(FILE *fp)
{
	int arr[50],count=0;
	int roll_t,i,found=0;
	stu s1;
	while(fread(&s1,sizeof(stu),1,fp))
	{
		arr[count]=s1.roll;
		count++;
	}
	printf("Enter student record\n");
	while(1)
	{
		printf("Enter roll number :\n");
		scanf("%d",&roll_t);
		for(i=0;i<=count;i++)
		{
			if(roll_t==arr[i])
			{
				found=1;
				break;
			}
		}
		if(found==1)
		{
			found=0;
			printf("Roll exist!!!\n");
			printf("Enter any other roll number\n");
		}
		else
		{
			s1.roll=roll_t;
			break;
		}	
	}
	printf("Enter Name :\n");
	getchar();
	scanf("%[^\n]s",s1.name);
	printf("Enter Subject1 :\n");
	getchar();
	scanf("%[^\n]s",s1.sub1);
	printf("Enter Subject2 :\n");
	getchar();
	scanf("%[^\n]s",s1.sub2);
	printf("Enter marks of Subject1\n");
	scanf("%d",&s1.marks1);
	printf("Enter marks of Subject2\n");
	scanf("%d",&s1.marks2);
	fwrite(&s1,sizeof(stu),1,fp);
	fclose(fp);
}


void display(FILE *fp)
{
	stu s1;
	
	while(fread(&s1,sizeof(stu),1,fp))
		{
			printf("\n%d\t%s\t%s\t%s\t%d\t%d\t\n",s1.roll,s1.name,s1.sub1,s1.sub2,s1.marks1,s1.marks2);
		}
		fclose(fp);
}
