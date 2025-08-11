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
	printf("\n\tMenu\n1.Create\n2.Display\n3.Add New record\n4.Delete\n5.Update\n");
	printf("Enter your choice\n");
	scanf("%d",&ch);
	switch(ch)
	{
		case(1)://for creating new database
		fp=fopen("sturec.txt","w");
		if(fp==NULL){
			printf("Error!! File can not be opened\n");
			break;
		}
		printf("Enter student record\n");
		printf("Enter roll name sub1 sub2 marks1 marks2 :\n");
		scanf("%d %s %s %s %d %d",&s1.roll,s1.name,s1.sub1,s1.sub2,&s1.marks1,&s1.marks2);
		fprintf(fp,"%d %s %s %s %d %d\n",s1.roll,s1.name,s1.sub1,s1.sub2,s1.marks1,s1.marks2);
		fclose(fp);
		break;



		case(2)://for displaying database
		fp=fopen("sturec.txt","r");
		printf("\nContents in file\n");
		if(fp==NULL){
			printf("Error!! File can not be opened\n");
			break;
		}
		/*while(!feof(fp))
		{
			fscanf(fp,"%d %s %s %s %d %d\n",&s1.roll,s1.name,s1.sub1,s1.sub2,&s1.marks1,&s1.marks2);
			printf("\n%d\t%s\t%s\t%s\t%d\t%d\t\n",s1.roll,s1.name,s1.sub1,s1.sub2,s1.marks1,s1.marks2);
		}*/
		
		ch1=fgetc(fp);
		while(ch1!=EOF)
		{
			printf("%c",ch1);
			ch1=fgetc(fp);
		}
		fclose(fp);
		break;




		case(3)://for adding a new record on existing database
		fp=fopen("sturec.txt","a");
		if(fp==NULL)
			printf("Error!! File can not be opened\n");
		printf("Enter student record\n");
		printf("Enter roll name sub1 sub2 marks1 marks2 :\n");
		scanf("%d %s %s %s %d %d",&s1.roll,s1.name,s1.sub1,s1.sub2,&s1.marks1,&s1.marks2);
		fprintf(fp,"%d %s %s %s %d %d\n",s1.roll,s1.name,s1.sub1,s1.sub2,s1.marks1,s1.marks2);
		fclose(fp);
		break;

		case(4)://for deleting a record
		found=0;
		fp=fopen("sturec.txt","r");
		if(fp==NULL){
			printf("Error!! File can not be opened\n");
			break;
		}
		fp1=fopen("temp.txt","w");
		if(fp1==NULL){
			printf("Error!! File can not be opened\n");
			break;
		}
		printf("\nEnter roll of the record you want delete\n");
		scanf("%d",&num);
		while(!feof(fp))
		{
			fscanf(fp,"%d %s %s %s %d %d\n",&s1.roll,s1.name,s1.sub1,s1.sub2,&s1.marks1,&s1.marks2);
			if(s1.roll!=num)
			{
				fprintf(fp1,"%d %s %s %s %d %d\n",s1.roll,s1.name,s1.sub1,s1.sub2,s1.marks1,s1.marks2);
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
		remove("sturec.txt");
		rename("temp.txt","sturec.txt");
		//Now transfer the whole data of temp file to old file
		/*fp=fopen("sturec.txt","w");
		if(fp==NULL){
			printf("Error!! File can not be opened\n");
			break;
		}
		fp1=fopen("temp.txt","r");
		if(fp1==NULL){
			printf("Error!! File can not be opened\n");
			break;
		}
		/*while(!feof(fp1))
		{
			//printf("\n\nTesting Tesing 1 2 3\n\n");
			ch1=fgetc(fp1);
			//printf("\n\n Another Tesing char i get %c\n\n",ch1);
			//if(ch1==EOF)printf("\n\nHa Ha Tesing still continues\n\n");
			if(ch1!=EOF){
				fscanf(fp1,"%d %s %s %s %d %d\n",&s1.roll,s1.name,s1.sub1,s1.sub2,&s1.marks1,&s1.marks2);
		   		fprintf(fp,"%d %s %s %s %d %d\n",s1.roll,s1.name,s1.sub1,s1.sub2,s1.marks1,s1.marks2);
			}
			else
			{
				fprintf(fp,"%c",ch1);
			}
		   
		}*/
		/*ch1=fgetc(fp1);
		while(ch1!=EOF)
		{
			fprintf(fp,"%c",ch1);
			ch1=fgetc(fp1);
		}
		fclose(fp);
		fclose(fp1);*/
        break;




        case(5)://for updating a record
        found=0;
        fp=fopen("sturec.txt","r");
		if(fp==NULL){
			printf("Error!! File can not be opened\n");
			break;
		}
		fp1=fopen("temp.txt","w");
		if(fp1==NULL){
			printf("Error!! File can not be opened\n");
			break;
		}
		printf("\nEnter roll of the record you want Update\n");
		scanf("%d",&num);
		while(!feof(fp))
		{
			fscanf(fp,"%d %s %s %s %d %d\n",&s1.roll,s1.name,s1.sub1,s1.sub2,&s1.marks1,&s1.marks2);
			if(s1.roll!=num)
			{
				fprintf(fp1,"%d %s %s %s %d %d\n",s1.roll,s1.name,s1.sub1,s1.sub2,s1.marks1,s1.marks2);
			}
			else
			{
				found=1;
				printf("Enter updated student record\n");
				printf("Enter roll name sub1 sub2 marks1 marks2 :\n");
				scanf("%d %s %s %s %d %d",&s1.roll,s1.name,s1.sub1,s1.sub2,&s1.marks1,&s1.marks2);
				fprintf(fp1,"%d %s %s %s %d %d\n",s1.roll,s1.name,s1.sub1,s1.sub2,s1.marks1,s1.marks2);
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
		fp=fopen("sturec.txt","w");
		if(fp==NULL){
			printf("Error!! File can not be opened\n");
			break;
		}
		fp1=fopen("temp.txt","r");
		if(fp1==NULL){
			printf("Error!! File can not be opened\n");
			break;
		}
		while(!feof(fp1))
		{
		   fscanf(fp1,"%d %s %s %s %d %d\n",&s1.roll,s1.name,s1.sub1,s1.sub2,&s1.marks1,&s1.marks2);
		   fprintf(fp,"%d %s %s %s %d %d\n",s1.roll,s1.name,s1.sub1,s1.sub2,s1.marks1,s1.marks2);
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

