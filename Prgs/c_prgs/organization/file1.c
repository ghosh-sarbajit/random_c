#include<stdio.h>
#include<stdlib.h>
#include<string.h>
typedef struct studenttype{
int rec_num;	
int roll;
char name[20];
char sub1[10];
char sub2[10];
//char sub3[10];
int marks1;
int marks2;
}stu;
int main()
{
stu s1;
int found=0,ii,i=1,rec;
char ch1;
FILE *fp,*fp1;
int ch;
while(1)
{
	printf("\n\tMenu\n1.Create\n2.Display\n3.Add New record\n4.Delete\n5.Update\n");
	printf("Enter your choice\n");
	scanf("%d",&ch);
	switch(ch)
	{
		case(1):
		fp=fopen("/home/hp/Documents/c_prgs/organization/sturec.txt","w");
		if(fp==NULL)
		printf("Error!! File can not be opened\n");
		printf("Enter student record\n");
		printf("Enter roll name sub1 sub2 marks1 marks2 :\n");
		scanf("%d %s %s %s %d %d",&s1.roll,s1.name,s1.sub1,s1.sub2,&s1.marks1,&s1.marks2);
		//printf("%d %d %s %s %s %d %d\n",i,s1.roll,s1.name,s1.sub1,s1.sub2,s1.marks1,s1.marks2);
		fprintf(fp,"%d %d %s %s %s %d %d\n",i,s1.roll,s1.name,s1.sub1,s1.sub2,s1.marks1,s1.marks2);
		fclose(fp);
		i++;
		break;

		case(2):
		fp=fopen("/home/hp/Documents/c_prgs/organization/sturec.txt","r");
		printf("\nContents in file\n");
		if(fp==NULL)
			printf("Error!! File can not be opened\n");
		while(!feof(fp))
		{
			//fscanf(fp,"%d%*c%s%*c%s%*c%s%*c%d%*c%d",&s1.roll,s1.name,s1.sub1,s1.sub2,&s1.marks1,&s1.marks2);
			//fscanf(fp,"%d %s %s %s %d %d\n",&s1.roll,s1.name,s1.sub1,s1.sub2,&s1.marks1,&s1.marks2);
			fscanf(fp,"%d %d %s %s %s %d %d\n",&ii, &s1.roll,s1.name,s1.sub1,s1.sub2,&s1.marks1,&s1.marks2);
			printf("\n%d\t%d\t%s\t%s\t%s\t%d\t%d\t\n",ii,s1.roll,s1.name,s1.sub1,s1.sub2,s1.marks1,s1.marks2);
		}
		
		/*ch1=fgetc(fp);
		while(ch1!=EOF)
		{
			printf("%c",ch1);
			ch1=fgetc(fp);
		}
		*/
		fclose(fp);
		break;

		case(3):
		fp=fopen("/home/hp/Documents/c_prgs/organization/sturec.txt","a");
		if(fp==NULL)
			printf("Error!! File can not be opened\n");
		printf("\nContents in file\n");
		while(!feof(fp))
		{
			//fscanf(fp,"%d%*c%s%*c%s%*c%s%*c%d%*c%d",&s1.roll,s1.name,s1.sub1,s1.sub2,&s1.marks1,&s1.marks2);
			//fscanf(fp,"%d %s %s %s %d %d\n",&s1.roll,s1.name,s1.sub1,s1.sub2,&s1.marks1,&s1.marks2);
			fscanf(fp,"%d %d %s %s %s %d %d\n",&ii, &s1.roll,s1.name,s1.sub1,s1.sub2,&s1.marks1,&s1.marks2);
		}
		fclose(fp);
		printf("Enter student record\n");
		printf("Enter roll name sub1 sub2 marks1 marks2 :\n");
		fp=fopen("/home/hp/Documents/c_prgs/organization/sturec.txt","a");
		if(fp==NULL)
			printf("Error!! File can not be opened\n");
		scanf("%d %s %s %s %d %d",&s1.roll,s1.name,s1.sub1,s1.sub2,&s1.marks1,&s1.marks2);
		fprintf(fp,"%d %d %s %s %s %d %d\n",ii+1,s1.roll,s1.name,s1.sub1,s1.sub2,s1.marks1,s1.marks2);
		//fprintf(fp,"\n%d %d %s %s %s %d %d",i,s1.roll,s1.name,s1.sub1,s1.sub2,s1.marks1,s1.marks2);
		fclose(fp);
		i++;
		break;

		/*case(4):
		//create a temporary file to store the required data
		fp=fopen("/home/hp/Documents/c_prgs/organization/sturec.txt","r");
		if(fp==NULL)
			printf("Error!! File can not be opened\n");
		fp1=fopen("/home/hp/Documents/c_prgs/organization/temp.txt","w");
		if(fp1==NULL)
			printf("Error!! File can not be opened\n");

		printf("\nWhich record you want delete\n");
		scanf("%d",&rec);
		fscanf(fp,"%d %s %s %s %d %d",i,&s1.roll,s1.name,s1.sub1,s1.sub2,&s1.marks1,&s1.marks2);
		scanf()*/


		default:
		exit(0);
	}
}
return 0;
}

