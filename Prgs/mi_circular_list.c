#include<stdio.h>
#include<stdlib.h>
struct node{
	int data;
	struct node *link;
};
void addn(struct node **,struct node **,int);
//void deln(struct node **,struct node **);
void disp(struct node *);
int main()
{
	int ch,data;
	struct node *f,*r;
	while(1)
	{
		printf("Enter your choice :");
		scanf("%d",&ch);
		switch(ch)
		{
			case 1:
				printf("\nEnter data :");
				scanf("%d",&data);
				addn(&f,&r,data);
				break;
			case 2:
				disp(f);
				break;
			/*case 3:
				deln(&f,&r);*/
			default:
				exit(0);
							
		}
	
	}
	return 0;
}
void addn(struct node **f,struct node **r,int x)
{
	struct node *p;
	p=(struct node *)malloc(sizeof(struct node));
	p->data=x;
	if(*f==NULL)
		*f=p;
	(*r)->link=p;
	*r=p;
	(*r)->link=*f;
}
void disp(struct node *f)
{
	struct node *p,*q;
	p=f;
	while(q!=p)
	{
		printf("%d",q->data);
		q=q->link;
		p=f;
	}
}
