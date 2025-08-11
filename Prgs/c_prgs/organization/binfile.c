#include<stdio.h>
#include<stdlib.h>
#include<string.h>
typedef struct studenttype{
int roll;
char name[20];
char sub1[10];
char sub2[10];
int marks1;
int marks2;
}stu;
int main()
{
stu s1;
int found,num;
char ch1;
FILE *fp,*fp1;
int ch;
while(1)
{
	printf("\n\tMenu\n1.Create\n2.Display\n3.Add New record\n4.Delete\n5.Update\n6.Exit(Any other key)\n");
	printf("Enter your choice\n");
	scanf("%d",&ch);
	switch(ch)
	{
		case(1)://for creating new database
		fp=fopen("bin_sturec.txt","w");
		if(fp==NULL){
			printf("Error!! File can not be opened\n");
			break;
		}
		printf("Enter student record\n");
		printf("Enter roll name sub1 sub2 marks1 marks2 :\n");
		scanf("%d %s %s %s %d %d",&s1.roll,s1.name,s1.sub1,s1.sub2,&s1.marks1,&s1.marks2);
		fwrite(&s1,sizeof(stu),1,fp);
		fclose(fp);
		break;



		case(2)://for displaying database
		fp=fopen("bin_sturec.txt","r");
		if(fp==NULL){
			printf("Error!! File can not be opened\n");
			break;
		}
		system("clear");
		printf("\nContents in file\n");
		while(1)
		{
			fread(&s1,sizeof(stu),1,fp);
			if(feof(fp)){
				break;
			}
			printf("\n%d\t%s\t%s\t%s\t%d\t%d\t\n",s1.roll,s1.name,s1.sub1,s1.sub2,s1.marks1,s1.marks2);
		}
		fclose(fp);
		break;




		case(3)://for adding a new record on existing database
		fp=fopen("bin_sturec.txt","a");
		if(fp==NULL)
			printf("Error!! File can not be opened\n");
		printf("Enter student record\n");
		printf("Enter roll name sub1 sub2 marks1 marks2 :\n");
		scanf("%d %s %s %s %d %d",&s1.roll,s1.name,s1.sub1,s1.sub2,&s1.marks1,&s1.marks2);
		fwrite(&s1,sizeof(stu),1,fp);
		fclose(fp);
		break;




		case(4)://for deleting a record
		found=0;
		fp=fopen("bin_sturec.txt","r");
		if(fp==NULL){
			printf("Error!! File can not be opened\n");
			break;
		}
		fp1=fopen("bin_temp.txt","w");
		if(fp1==NULL){
			printf("Error!! File can not be opened\n");
			break;
		}
		printf("\nEnter roll of the record you want delete\n");
		scanf("%d",&num);
		while(1)
		{
			fread(&s1,sizeof(stu),1,fp);
			if(feof(fp)){
				break;
			}
			if(s1.roll!=num)
			{
				fwrite(&s1,sizeof(stu),1,fp1);
			}
			else
			{
				found=1;
			}
		}
		//printf("\n\n Tesing %d \n\n", found);
		if(found==0)
		{
			printf("Record not found\n");
			fclose(fp);
			fclose(fp1);
			break;
		}
		fclose(fp);
		fclose(fp1);
		remove("bin_sturec.txt");
		rename("bin_temp.txt","bin_sturec.txt");
		break;




        case(5)://for updating a record
        found=0;
        fp=fopen("bin_sturec.txt","r");
		if(fp==NULL){
			printf("Error!! File can not be opened\n");
			break;
		}
		fp1=fopen("bin_temp.txt","w");
		if(fp1==NULL){
			printf("Error!! File can not be opened\n");
			break;
		}
		printf("\nEnter roll of the record you want Update\n");
		scanf("%d",&num);
		while(1)
		{
			fread(&s1,sizeof(stu),1,fp);
			if(feof(fp)){
				break;
			}
			if(s1.roll!=num)
			{
				fwrite(&s1,sizeof(stu),1,fp1);
			}
			else
			{
				found=1;
				printf("Enter updated student record\n");
				printf("Enter roll name sub1 sub2 marks1 marks2 :\n");
				scanf("%d %s %s %s %d %d",&s1.roll,s1.name,s1.sub1,s1.sub2,&s1.marks1,&s1.marks2);
				fwrite(&s1,sizeof(stu),1,fp1);
			}
		}
		if(found==0)
		{
			printf("Record not found\n");
			fclose(fp);
			fclose(fp1);
			break;
		}
		fclose(fp);
		fclose(fp1);
		//Now transfer the whole data of temp file to old file
		fp=fopen("bin_sturec.txt","w");
		if(fp==NULL){
			printf("Error!! File can not be opened\n");
			break;
		}
		fp1=fopen("bin_temp.txt","r");
		if(fp1==NULL){
			printf("Error!! File can not be opened\n");
			break;
		}
		while(1)
		{
		   fread(&s1,sizeof(stu),1,fp1);
		   if(feof(fp1)){
		   	break;
		   }
		   fwrite(&s1,sizeof(stu),1,fp);
		}
		fclose(fp);
		fclose(fp1);
        break;



        
		default:
		exit(0);
	}
}
return 0;
}

