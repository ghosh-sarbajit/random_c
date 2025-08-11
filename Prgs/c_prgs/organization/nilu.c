//A program to store, update and delete some data in a file containing roll, name and marks of several subjects of some student


#include<stdio.h>
#include<stdlib.h>


//definning the charecterictics of each data


struct student
{
	int sl_no,aut,a_o,p_s,ant,dis,dst;
	char roll[10],name[50];
};
typedef struct student student;


//function to update some data


void update(FILE *fp,int m,int n)
{
	int i=1,k;
	student st,s;


	//Updating with the help of an additional file


	FILE *fp1;
	fp1=fopen("temp.txt","a+");
	fp=fopen("exam.txt","r");


	//In this while loop 1st we are checking the serial number of each student. If it matches to the serial number given by the user to update then we are taking new data in the new file, otherwise just copy each data in the new file



	while(i<n+1)
	{
		fscanf(fp,"%d%s%s%d%d%d%d%d%d",&s.sl_no,s.roll,s.name,&s.aut,&s.a_o,&s.p_s,&s.ant,&s.dis,&s.dst);


		//inserting new data in the new file

		//we're using the same procedure like in the main function


		if(s.sl_no==m)
		{
			int j=0,a[5],m,num;
			printf("\nEnter the marks for the corresponding subjects.\n\tPress 0 for Automata.\n\tPress 1 for Architecture and OS.\n\tPress 2 for Probability & Statistics.\n\tPress 3 for Algebra & Number Theory.\n\tPress 4 for Discrete Mathematics.\n\tPress 5 for Data Structure.\n");
			while(j<5)
			{
				printf("\nEnthe the %d-th subject code.",j+1);
				scanf("%d",&m);
				a[j]=m;
				if(m>5)
				{
					printf("\nEnter a valid input.");
					continue;
				}
				for(k=0;k<j;k++)
				{
					if(m==a[k])
					{
						printf("\nEnter a valid input.");
						continue;
					}
				}
				if(m==0)
				{
					printf("\nEnter the marks: ");
					scanf("%d",&num);
					st.aut=num;
				}
				if(m==1)
				{
					printf("\nEnter the marks: ");
					scanf("%d",&num);
					st.a_o=num;
				}
				if(m==2)
				{
					printf("\nEnter the marks: ");
					scanf("%d",&num);
					st.p_s=num;
				}
				if(m==3)
				{
					printf("\nEnter the marks: ");
					scanf("%d",&num);
					st.ant=num;
				}
				if(m==4)
				{
					printf("\nEnter the marks: ");
					scanf("%d",&num);
					st.dis=num;
				}
				if(m==5)
				{
					printf("\nEnter the marks: ");
					scanf("%d",&num);
					st.dst=num;
				}
				j=j+1;
			}


			//printing the data in the new file


		fprintf(fp1,"%d\t%s\t\t%s\t\t%d\t%d\t%d\t%d\t%d\t%d\n",s.sl_no,s.roll,s.name,st.aut,st.a_o,st.p_s,st.ant,st.dis,st.dst);
			i=i+1;
		}


		//just coping the datas not to be updated


		else
		{
			fprintf(fp1,"%d\t%s\t\t%s\t\t%d\t%d\t%d\t%d\t%d\t%d\n",s.sl_no,s.roll,s.name,s.aut,s.a_o,s.p_s,s.ant,s.dis,s.dst);	
			i=i+1;
		}
	}


	//closing and them re-openning the files in different modes


	fclose(fp1);
	fclose(fp);


	//coping the whole data of the new file in the previous file


	char ch;
	fp1=fopen("temp.txt","r");
	fp=fopen("exam.txt","w");
	while((ch=fgetc(fp1))!=EOF)
	{
		fputc(ch,fp);
	}
	fclose(fp1);
	fclose(fp);
}


//function to delete some data


void delete(FILE *fp,int m,int n)
{
	int i=1;
	student st,s;
	FILE *fp1;
	fp1=fopen("temp.txt","a+");
	fp=fopen("exam.txt","r");

	//In this while loop 1st we are checking the serial number of each student. If it matches to the serial number given by the user to delete, then we just ignore thst data, otherwise just copy each data in the new file


	while(i<n+1)
	{
		fscanf(fp,"%d%s%s%d%d%d%d%d%d",&s.sl_no,s.roll,s.name,&s.aut,&s.a_o,&s.p_s,&s.ant,&s.dis,&s.dst);
		if(s.sl_no==m)
		{
			i=i+1;
		}
		else
		{
			fprintf(fp1,"%d\t%s\t\t%s\t\t%d\t%d\t%d\t%d\t%d\t%d\n",s.sl_no,s.roll,s.name,s.aut,s.a_o,s.p_s,s.ant,s.dis,s.dst);	
			i=i+1;
		}
	}
	fclose(fp1);
	fclose(fp);

	//coping the whole data of the new file in the previous file


	char ch;
	fp1=fopen("temp.txt","r");
	fp=fopen("exam.txt","w");
	while((ch=fgetc(fp1))!=EOF)
	{
		fputc(ch,fp);
	}
	fclose(fp1);
	fclose(fp);
}



// M-A-I-N F-U-N-C-T-I-O-N



int main()
{
	int i,n,j,k,m,flag=0,num,index;
	FILE *fp;


	//here 1st we just remove everithing that was storred in the file previously
	
	//If one wants to use the previous the just put a '//' before this line


	remove("exam.txt");
	student s;


	//We're using append mode here


	fp=fopen("exam.txt","a+");
	printf("Enter the number of students: ");
	scanf("%d",&n);
	int a[n];

	//taking the inputs of the data


	for(i=0;i<n;i++)
	{
		printf("\nEnter the data of the student %d:\n",i+1);
		s.sl_no=i+1;
		printf("\nEnter the roll number: ");
		scanf("%s",s.roll);
		getchar();
		printf("\nEnter name: ");
		scanf("%[^\n]s",s.name);
		j=0;
		printf("\nEnter the marks for the corresponding subjects.\n\tPress 0 for Automata.\n\tPress 1 for Architecture and OS.\n\tPress 2 for Probability & Statistics.\n\tPress 3 for Algebra & Number Theory.\n\tPress 4 for Discrete Mathematics.\n\tPress 5 for Data Structure.\n");


	//one student can have exactly five subjects in total. We're impossing that condition here


		while(j<5)
		{
			printf("\nEnthe the %d-th subject code.",j+1);
			scanf("%d",&m);
			a[j]=m;
			if(m>5)
			{
				printf("\nEnter a valid input.");
				continue;
			}
			for(k=0;k<j;k++)
			{
				if(m==a[k])
				{
					printf("\nEnter a valid input.");
					continue;
				}
			}


		//taking the suitable slot(subject) for the data


			if(m==0)
			{
				printf("\nEnter the marks: ");
				scanf("%d",&num);
				s.aut=num;
			}
			if(m==1)
			{
				printf("\nEnter the marks: ");
				scanf("%d",&num);
				s.a_o=num;
			}
			if(m==2)
			{
				printf("\nEnter the marks: ");
				scanf("%d",&num);
				s.p_s=num;
			}
			if(m==3)
			{
				printf("\nEnter the marks: ");
				scanf("%d",&num);
				s.ant=num;
			}
			if(m==4)
			{
				printf("\nEnter the marks: ");
				scanf("%d",&num);
				s.dis=num;
			}
			if(m==5)
			{
				printf("\nEnter the marks: ");
				scanf("%d",&num);
				s.dst=num;
			}
			j=j+1;
		}


		//printing the data in the file


		fprintf(fp,"%d\t%s\t\t%s\t\t%d\t%d\t%d\t%d\t%d\t%d\n",s.sl_no,s.roll,s.name,s.aut,s.a_o,s.p_s,s.ant,s.dis,s.dst);
	}
	fclose(fp);

	//printingin the main function

	
	fp=fopen("exam.txt","a+");
	printf("\n\n");
	i=1;
	while(i<n+1)
	{
		fscanf(fp,"%d%s%s%d%d%d%d%d%d",&s.sl_no,s.roll,s.name,&s.aut,&s.a_o,&s.p_s,&s.ant,&s.dis,&s.dst);
		printf("%d\t%s\t\t%s\t\t%d\t%d\t%d\t%d\t%d\t%d\n",s.sl_no,s.roll,s.name,s.aut,s.a_o,s.p_s,s.ant,s.dis,s.dst);
		i=i+1;
	}
	


//giving the chance to update or, delete some data


	printf("\n\nIf you want,\n\tto update the file press 1.\n\tto delete some data press 2.\n\tto do nothing press any other integer.\n");
	scanf("%d",&flag);


	//update and print


	if(flag==1)
	{
		printf("\nEnter the serial number of the student to update: ");
		scanf("%d",&index);
		if(index<0 || index>n)
		{
			printf("\nINVALID INPUT!");
			fclose(fp);
			return 0;
		}
		update(fp,index,n);
		fclose(fp);
		fp=fopen("exam.txt","a+");
		printf("\n\n");
		i=1;
		while(i<n+1)
		{
			fscanf(fp,"%d%s%s%d%d%d%d%d%d",&s.sl_no,s.roll,s.name,&s.aut,&s.a_o,&s.p_s,&s.ant,&s.dis,&s.dst);
			printf("%d\t%s\t\t%s\t\t%d\t%d\t%d\t%d\t%d\t%d\n",s.sl_no,s.roll,s.name,s.aut,s.a_o,s.p_s,s.ant,s.dis,s.dst);
			i=i+1;
		}
	}


	//delete and print


	else if(flag==2)
	{
		printf("\nEnter the serial number of the student to delete: ");
		scanf("%d",&index);
		if(index<0 || index>n)
		{
			printf("\nINVALID INPUT!");
			fclose(fp);
			return 0;
		}
		delete(fp,index,n);
		fclose(fp);
		fp=fopen("exam.txt","a+");
		printf("\n\n");
		i=1;
		while(i<n+1)
		{
			fscanf(fp,"%d%s%s%d%d%d%d%d%d",&s.sl_no,s.roll,s.name,&s.aut,&s.a_o,&s.p_s,&s.ant,&s.dis,&s.dst);
			printf("%d\t%s\t\t%s\t\t%d\t%d\t%d\t%d\t%d\t%d\n",s.sl_no,s.roll,s.name,s.aut,s.a_o,s.p_s,s.ant,s.dis,s.dst);
			i=i+1;
		}
	}


	else
	{
		printf("\nTHANK YOU!\nDON'T VISIT AGAIN.\n");
		fclose(fp);
		return 0;	
	}

//file closing


	fclose(fp);
	return 0;
}