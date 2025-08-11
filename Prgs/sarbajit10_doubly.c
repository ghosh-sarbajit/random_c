#include<stdio.h>
#include<stdlib.h>
//#include "D:/Prgs/sarbajit10_doubly_listmethods.h"
struct nodetype{
	int data;
	struct nodetype *next;
  struct nodetype *prev;
};
typedef struct nodetype node;

void Append(node **,int);//append
void AddAtBeg(node **,int);
void AddAfter(node **,int,int);
void Disp(node *);
int Count(node *);
void Delete(node **);

int main()
{
	int ch,num,pos;
	node *p=NULL;//head node
  while (1)
  {
    printf("\n\t\tMenu\n1.Append\n2.AddAtBeg\n3.AddAfter\n	\
				4.Disp\n5.Delete\n6.Exit\n");
    printf("Enter your choice : \n");
    scanf("%d",&ch);
    switch (ch)
    {
      case(1):
        printf("Enter num to insert : \n");
        scanf("%d", &num);
        Append(&p,num);
        break;

      case(2):
        printf("Enter num to insert : \n");
        scanf("%d", &num);
        AddAtBeg(&p,num);
        break;

      case(3):
        printf("Enter num to insert : \n");
        scanf("%d", &num);
        printf("Enter after which pos you want to insert\n");
        scanf("%d",&pos);
        AddAfter(&p,num,pos);
        break;

      case(4):
        Disp(p);
				printf("\nSize of list: %d\n", Count(p));
        break;

      case(5):
        Delete(&p);
        break;

      default:
        exit(0);
    }
  }
  return 0;
}

void Append(node **a,int n)
{
  node *temp,*q;
  if(*a==NULL)
  {
    (*a)=malloc(sizeof(node));
    (*a)->data=n;
    (*a)->next=NULL;
    (*a)->prev=NULL;
    return;
  }
  else
  {
    q=*a;
    while(q->next != NULL)//traver to last node
    {
      q=q->next;
    }
    temp=malloc(sizeof(node));
    temp->data=n;
    temp->next=NULL;
    temp->prev=q;
    q->next=temp;
  }
}

void AddAtBeg(node **a,int n)
{
  node *temp,*q;
  if(*a==NULL)
  {
    (*a)=malloc(sizeof(node));
    (*a)->data=n;
    (*a)->next=NULL;
    (*a)->prev=NULL;
    return;
  }
  else
  {
    temp=malloc(sizeof(node));
    temp->data=n;
    temp->next=(*a);
    temp->prev=NULL;
    (*a)->prev=temp;
    (*a)=temp;
  }
}

void Disp(node *p)
{
  if(p==NULL)
  {
    printf("List is empty\n");
  }
  else
  {
    while (p!=NULL)
    {
      printf("%d\t", p->data);
      p=p->next;
    }
  }
}

int Count(node *p)
{
  int c=0;
  if(p==NULL)
    return 0;
  else
  {
    while(p!=NULL)
    {
      c++;
      p=p->next;
    }
  }
  return c;
}

void AddAfter(node **a,int n,int pos)
{
  int i,size;
  node *temp,*q;
  if(*a==NULL)
  {
    (*a)=malloc(sizeof(node));
    (*a)->data=n;
    (*a)->next=NULL;
    (*a)->prev=NULL;
    return;
  }
  //now jump to correct pos
  q=(*a);
	size=Count(q);
	if(pos==size)
	{
		Append(&q,n);
		return;
	}
  for(i=1;i<pos;i++)//cause in first pos already to reach last pos need (n-1) steps
  {
    q=q->next;
    if(q==NULL)
    {
      printf("Number of nodes is less than %d\n", pos);
      return;
    }
  }
  //inserting new node
	//printf("%d\n", q->data);

  temp=malloc(sizeof(node));
  temp->data=n;
  temp->next=q->next;//temp is joined to adjacent nodes
  temp->prev=q;
  (temp->next)->prev=temp;//linking of prev node to temp
  q->next=temp;
  return;
}

void Delete(node **a)//
{
  int pos,j,size;
  node *temp=*a,*q;
  if((*a)==NULL)
  {
    printf("The list is empty, nothing to del\n");
    return;
  }
  printf("\nEnter -1 for del first element of list \
  			\nEnter -2 for del qlast element of list \
			  \nor Enter node num to del a particular node\n\n");
  scanf("%d", &pos);
	size=Count(temp);
  if((pos==-1) || (pos==1))//del first node
  {
		q=*a;
    if(q->next == NULL)
    {
			*a=NULL;
			return;
		}
    else
    {
			//printf("%d\n", q->data);
      (q)=(q->next);
			//printf("%d\n", q->data);
			*a=q;
			free(q->prev);
    }
		return;
  }
	else if((pos==-2) || (pos = size))
	{
		q=*a;
		if((*a)->next==NULL)
		{
			(*a)=NULL;
			return;
		}
		else
		{
			while(q->next != NULL)
			{
				q=q->next;
			}
			//printf("%d\n", q->data);
			q=q->prev;
			//printf("%d\n", q->data);
			q->next=NULL;
		}
		return;
	}
	else
	{
		q=*a;
		for(j=1;j<pos;j++)
		{
			q=q->next;
			if(q==NULL)
			{
				printf("Number of nodes is less than %d\n", pos);
				return;
			}
		}
		//printf("%d\n", q->data);
		(q->prev)->next=q->next;
		(q->next)->prev=q->prev;

		return;
	}
}
