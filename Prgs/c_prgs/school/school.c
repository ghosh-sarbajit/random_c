#include<stdio.h>
#include<stdlib.h>
#include <string.h>

//#define filename(x) "st"
typedef struct studenttype{
	int roll;
	char name[20];
	char sub1[20];
	char sub2[20];
	int marks1;
	int marks2;
}stu;


void addrec(FILE *);
void display(FILE *,int);
void delrec(FILE *,FILE *);
void modrec(FILE *,FILE *);


int main()
{
	int a;
	int ch;
	int loop_br;
	FILE *fp,*fp1;
	while(1)
	{
		loop_br=0;
		printf("\n\tMain Menu\n1.For which class you want to access(1-12)\n2.Exit(any other key other than 1-12)\n");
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
					display(fp,1);
					break;

					case(3)://add record in class 1 db
					fp=fopen("sturec_1.txt","r+");
					if(fp==NULL){
						printf("Error!!\n");
						break;
					}
					addrec(fp);
					break;

					case(4)://for deleting a record
					fp=fopen("sturec_1.txt","r");
					if(fp==NULL){
						printf("Error!!\n");
					}
					fp1=fopen("sturec_1_t.txt","w");
					if(fp1==NULL){
						printf("Error!!\n");
					}
					delrec(fp,fp1);
					remove("sturec_1.txt");
					rename("sturec_1_t.txt","sturec_1.txt");
					break;

					case(5)://for updating a record
					fp=fopen("sturec_1.txt","r");
					if(fp==NULL){
						printf("Error!!\n");
					}
					fp1=fopen("sturec_1_t.txt","w");
					if(fp1==NULL){
						printf("Error!!\n");
					}
					modrec(fp,fp1);
					remove("sturec_1.txt");
					rename("sturec_1_t.txt","sturec_1.txt");
					break;


					default://return main menu
					loop_br=1;
					break;
				}
			}
			break;





			case(2)://for 2nd class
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
					case(1)://create class 2 db
					fp=fopen("sturec_2.txt","w");
					if(fp==NULL){
						printf("Error!!\n");
						break;
					}
					addrec(fp);
					break;

					case(2)://display class 2 record
					fp=fopen("sturec_2.txt","r");
					if(fp==NULL){
						printf("Error!!\n");
						break;
					}
					display(fp,2);
					break;

					case(3)://add record in class 2 db
					fp=fopen("sturec_2.txt","r+");
					if(fp==NULL){
						printf("Error!!\n");
						break;
					}
					addrec(fp);
					break;

					case(4)://for deleting a record
					fp=fopen("sturec_2.txt","r");
					if(fp==NULL){
						printf("Error!!\n");
					}
					fp1=fopen("sturec_2_t.txt","w");
					if(fp1==NULL){
						printf("Error!!\n");
					}
					delrec(fp,fp1);
					remove("sturec_2.txt");
					rename("sturec_2_t.txt","sturec_2.txt");
					break;

					case(5)://for updating a record
					fp=fopen("sturec_2.txt","r");
					if(fp==NULL){
						printf("Error!!\n");
					}
					fp1=fopen("sturec_2_t.txt","w");
					if(fp1==NULL){
						printf("Error!!\n");
					}
					modrec(fp,fp1);
					remove("sturec_2.txt");
					rename("sturec_2_t.txt","sturec_2.txt");
					break;


					default://return main menu
					loop_br=1;
					break;
				}
			}
			break;





			case(3)://for 1st class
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
					case(1):
					fp=fopen("sturec_3.txt","w");
					if(fp==NULL){
						printf("Error!!\n");
						break;
					}
					addrec(fp);
					break;

					case(2):
					fp=fopen("sturec_3.txt","r");
					if(fp==NULL){
						printf("Error!!\n");
						break;
					}
					display(fp,3);
					break;

					case(3):
					fp=fopen("sturec_3.txt","r+");
					if(fp==NULL){
						printf("Error!!\n");
						break;
					}
					addrec(fp);
					break;

					case(4)://for deleting a record
					fp=fopen("sturec_3.txt","r");
					if(fp==NULL){
						printf("Error!!\n");
					}
					fp1=fopen("sturec_3_t.txt","w");
					if(fp1==NULL){
						printf("Error!!\n");
					}
					delrec(fp,fp1);
					remove("sturec_3.txt");
					rename("sturec_3_t.txt","sturec_3.txt");
					break;

					case(5)://for updating a record
					fp=fopen("sturec_3.txt","r");
					if(fp==NULL){
						printf("Error!!\n");
					}
					fp1=fopen("sturec_3_t.txt","w");
					if(fp1==NULL){
						printf("Error!!\n");
					}
					modrec(fp,fp1);
					remove("sturec_3.txt");
					rename("sturec_3_t.txt","sturec_3.txt");
					break;


					default://return main menu
					loop_br=1;
					break;
				}
			}
			break;





			
						case(4)://for 1st class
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
					case(1):
					fp=fopen("sturec_4.txt","w");
					if(fp==NULL){
						printf("Error!!\n");
						break;
					}
					addrec(fp);
					break;

					case(2):
					fp=fopen("sturec_4.txt","r");
					if(fp==NULL){
						printf("Error!!\n");
						break;
					}
					display(fp,4);
					break;

					case(3):
					fp=fopen("sturec_4.txt","r+");
					if(fp==NULL){
						printf("Error!!\n");
						break;
					}
					addrec(fp);
					break;

					case(4)://for deleting a record
					fp=fopen("sturec_4.txt","r");
					if(fp==NULL){
						printf("Error!!\n");
					}
					fp1=fopen("sturec_4_t.txt","w");
					if(fp1==NULL){
						printf("Error!!\n");
					}
					delrec(fp,fp1);
					remove("sturec_4.txt");
					rename("sturec_4_t.txt","sturec_4.txt");
					break;

					case(5)://for updating a record
					fp=fopen("sturec_3.txt","r");
					if(fp==NULL){
						printf("Error!!\n");
					}
					fp1=fopen("sturec_4_t.txt","w");
					if(fp1==NULL){
						printf("Error!!\n");
					}
					modrec(fp,fp1);
					remove("sturec_4.txt");
					rename("sturec_4_t.txt","sturec_4.txt");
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


/*void addrec(FILE *fp)
{
	stu s1;
	printf("Enter student record\n");
	printf("Enter roll name sub1 sub2 marks1 marks2 :\n");
	scanf("%d,%s,%s,%s,%d,%d",&s1.roll,s1.name,s1.sub1,s1.sub2,&s1.marks1,&s1.marks2);
	fwrite(&s1,sizeof(stu),1,fp);
	fclose(fp);
}*/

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

void display(FILE *fp,int q)
{
	stu s1;
	printf("\n\tStudent Database Of class %d\n",q);
	while(1)
		{
			fread(&s1,sizeof(stu),1,fp);
			if(feof(fp)){
				break;
			}
			printf("\n%d\t%s\t%s\t%s\t%d\t%d\t\n",s1.roll,s1.name,s1.sub1,s1.sub2,s1.marks1,s1.marks2);
		}
		fclose(fp);
}
void delrec(FILE *fp,FILE *fp1)
{
	stu s1;
	int found=0,num;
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
		if(found==0)
		{
			printf("Record not found\n");
			fclose(fp);
			fclose(fp1);
		}
		fclose(fp);
		fclose(fp1);
}

void modrec(FILE *fp,FILE *fp1)
{
	stu s1;
	int found=0,num;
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
		}
		fclose(fp);
		fclose(fp1);
}