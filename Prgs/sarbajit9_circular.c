//single circular list
#include<stdio.h>
#include<stdlib.h>


struct nodetype{
	int data;
	struct nodetype *link;
};
typedef struct nodetype node;

void add(node **,int n);//append
void del(node **);
void disp(node *);
int get_size(node *);

int main()
{
	int ch,num,size;
	node *tail=NULL;
  while (1)
  {
    printf("\n\t\tMenu\n1.Add\n2.del\n3.disp\n4.Exit\n");
    printf("Enter your choice : \n");
    scanf("%d",&ch);
    switch (ch)
    {
      case(1):
        printf("Enter num to insert : \n");
        scanf("%d", &num);
        add(&tail,num);
        break;

      case(2)://del form last
				del(&tail);
        break;

      case(3):
        disp(tail);
				printf("\nSize of list: %d\n", get_size(tail));
        break;

      default:
        exit(0);
    }
  }
  return 0;
}


void add(node **t,int a)//append
{
  node *temp,*h;
  temp=(node *)malloc(sizeof(int));
	if(temp==NULL)
	{
		printf("Mem not allocated!!\n" );
		return;
	}
  temp->data=a;
  if((*t)==NULL)
  {
    *t=temp;
		temp->link=*t;
		return;
  }
  h=(*t)->link;
	(*t)->link=temp;
	temp->link=h;
	(*t)=temp;
}

void del(node **p)
{
  node *temp,*old;
  if(*p==NULL)//for empty list
  {
    printf("\nlist is empty\n");
    return;
  }
  if((*p)->link == (*p))//for one node list
  {
    *p=NULL;
    return;
  }
	//else
	temp=(*p)->link;
  while((temp->link) != ((*p)->link))
  {
    old=temp;
    temp=temp->link;
  }
  old->link=(*p)->link;
	*p=old;
	free(temp);
  return;
}

void disp(node *t)
{
	node *f,*temp;//t another head pointer
  if(t==NULL)
  {
    printf("list is empty\n");
		return;
  }
	f=t->link;
	temp=t->link;
  printf("\ncircular list : \n");
	do
	{
		printf("%d\t", f->data);
		f=f->link;
	}while(f!=temp);
}

int get_size(node *t)
{
  int count=0;
	node *f,*temp;//temp is another head poienter
  if(t==NULL)
  {
    return 0;
  }
	f=t->link;
	temp=t->link;
	do
	{
		count++;
		f=f->link;
	}while(f!=temp);
  return count;
}
