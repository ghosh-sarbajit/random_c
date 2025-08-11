#include<stdio.h>
#include<stdlib.h>
typedef struct{
	int data;
	node *link;
}node;
void addn(node **,int n);//add at end
void deln(node *,int n);
void disp(node *);
int main()
{
	int ch;
	node *front,*rear;
  while (1)
  {
    printf("\n\t\tMenu\n1.Add\n2.Display\n3.Delete\n4.Exit\n");
    printf("Enter your choice : \n");
    scanf("%d",&ch);
    switch (ch)
    {
      case(1):
        printf("Enter num\n");
        addn(&rear,n);
        

    }
  }
}
