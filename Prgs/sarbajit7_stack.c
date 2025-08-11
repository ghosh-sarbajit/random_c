//stack using list
//single list
//push add at end
//pop del from end
#include<stdio.h>
#include<stdlib.h>
#define STACK_SIZE 8


struct nodetype{
	int data;
	struct nodetype *link;
};
typedef struct nodetype node;


void push(node **,int n);//add at end or Push
void pop(node **);//del last node or Pop
void disp(node *);
int get_stack_size(node *);


int main()
{
	int ch,num,size;
	node *q=NULL;
  while (1)
  {
    printf("\n\t\tMenu\n1.Push\n2.Pop\n3.Disp\n4.Exit\n");
    printf("Enter your choice : \n");
    scanf("%d",&ch);
    switch (ch)
    {
      case(1):

        size=get_stack_size(q);
        if(size >= STACK_SIZE)
        {
          printf("Stack is full\n");
          break;
        }
        printf("Enter num to insert : \n");
        scanf("%d", &num);
        push(&q,num);
        break;

      case(2):
        pop(&q);
        break;

      case(3):
        disp(q);
        break;

      default:
        exit(0);
    }
  }
  return 0;
}


void push(node **p,int a)
{
  node *r,*temp;
  temp=*p;
  if(*p==NULL)
  {
    temp=(node *)malloc(sizeof(node));
    temp->link=NULL;
    temp->data=a;
    *p=temp;
  }
  else
  {
    temp=*p;
    //go to last node
    while(temp->link != NULL)
      temp = temp -> link;
    //last node reached now add node
    r=(node *)malloc(sizeof(node));
    r->data=a;
    r->link=NULL;
    temp->link=r;
  }
}

void pop(node **p)
{
  node *temp,*old;
  temp=*p;
  if(temp==NULL)
  {
    printf("stack is empty!!\nnothing to pop\n");
    return;
  }
  if(temp->link == NULL)
  {
		printf("i am here\n");
    *p=NULL; //
    return;
  }
  //stack neither empty nor unit then reach last node
  while(temp->link != NULL)
  {
    old=temp;
    temp=temp->link;
  }
  free(temp);
  old->link=NULL;
  return;
}

void disp(node *p)
{
  if(p==NULL)
  {
    printf("stack is empty\n");
  }
  else
  {
    while (p!=NULL)
    {
      printf("%d\t", p->data);
      p=p->link;
    }
  }
}

int get_stack_size(node *p)
{
  int count=0;
  if(p==NULL)
  {
    return 0;
  }
  else
  {
    while (p!=NULL)
    {
      count++;
      p=p->link;
    }
  }
  return count;
}
