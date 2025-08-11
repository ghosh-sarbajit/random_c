#include<stdio.h>
#include<stdlib.h>
typedef struct
{
int roll;
char name[20];
int age;
int marks;
}stud;

int hash(int i)
{
return(i-1);
}

int main()
{
int n,k,p,i=1;
stud *s;
printf("\nEnter student number :");
scanf("%d",&n);
s=(stud *)malloc(n*(sizeof(stud)));
while(i<=n)
{
printf("\nEnter the data of the Student :\n");
printf("\nEnter the roll number :");
scanf("%d",&k);
getchar();
p=hash(k);
s[p].roll=k;
printf("\nEnter the name :");
scanf("%[^\n]s",&s[p].name);
printf("\nEnter the age :");
scanf("%d",&s[p].age);
printf("\nEnter the marks :");
scanf("%d",&s[p].marks);
i++;
}
printf("\n Enter the student's roll, whose data you need :");
scanf("%d",&k);
p=hash(k);
printf("\nName is %s",s[p].name);
printf("\nAge is %d",s[p].age);
printf("\nMarks is %d\n\n",s[p].marks);
}


