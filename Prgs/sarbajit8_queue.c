//queue using single list
//enqueue add at beg
//dequeue del from end
#include<stdio.h>
#include<stdlib.h>
#define QUEUE_SIZE 8


struct nodetype{
	int data;
	struct nodetype *link;
};
typedef struct nodetype node;

void enqueue(node **,int n);//AddAtBeg
void dequeue(node **);//del last node
void disp(node *);
int get_queue_size(node *);

int main()
{
	int ch,num,size;
	node *q=NULL;
  while (1)
  {
    printf("\n\t\tMenu\n1.enqueue\n2.dequeue\n3.disp\n4.Exit\n");
    printf("Enter your choice : \n");
    scanf("%d",&ch);
    switch (ch)
    {
      case(1)://AddAtBeg

        size=get_queue_size(q);
        if(size >= QUEUE_SIZE)
        {
          printf("line is full\n");
          break;
        }
        printf("Enter num to insert : \n");
        scanf("%d", &num);
        enqueue(&q,num);
        break;

      case(2)://del form last
        dequeue(&q);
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


void enqueue(node **p,int a)
{
  node *front,*temp;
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
    front=(node *)malloc(sizeof(node));
    front->data=a;
    front->link=temp;
    *p=front;
  }
}

void dequeue(node **p)
{
  node *temp,*old;
  temp=*p;
  if(temp==NULL)
  {
    printf("\nqueue id full!!\nnothing to dequeue\n");
    return;
  }
  if(temp->link == NULL)
  {
		printf("i am here\n");
    *p=NULL; //
    return;
  }
  //queue neither empty nor uint size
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
    printf("list is empty\n");
  }
  else
  {
    while (p!=NULL)
    {
      printf("\nthese are waiting in queue\n");
      printf("%d\t", p->data);
      p=p->link;
    }
  }
}

int get_queue_size(node *p)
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
