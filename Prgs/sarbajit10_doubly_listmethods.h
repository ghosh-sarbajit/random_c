struct nodetype{
	int data;
	struct nodetype *next;
  struct nodetype *prev;
};
typedef struct nodetype node;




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
    printf("stack is empty\n");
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
  int i;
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
  for(i=0;i<pos;i++)
  {
    q=q->next;
    if(q==NULL)
    {
      printf("Number of nodes is less than %d\n", pos);
      return;
    }
  }
  //inserting new node
  temp=malloc(sizeof(node));
  temp->data=n;
  temp->next=q->next;//temp is joined to adjacent nodes
  temp->prev=q;
  (temp->next)->prev=temp;//linking of prev node to temp
  q->next=temp;
  return;
}

void Delete(node **a,int pos)//
{
  int i,j;
  node *temp,*q;
  if((*a)==NULL)
  {
    printf("The list is empty, nothing to del\n");
    return;
  }
  printf("\nEnter -1 for del first element of list\nEnter -2 for del last element of list\nEnter node num to del a particular node\n");
  scanf("%d\n", &i);
  if(i==-1)//del first node
  {
    if((*a)->next==NULL)
      (*a)=NULL;
    else
    {
      (*a)=(*a)->next;
      (*a)->prev=NULL;
    }
		return;
  }
	else if(i==-2)
	{
		if((*a)->next==NULL)
			(*a)=NULL;
		else
		{
			while((*a)!=NULL)
			{
				(*a)=(*a)->next;
			}
			(*a)=(*a)->prev;
			(*a)->next=NULL;
		}
		return;
	}
	else
	{
		for(j=0;j<pos;j++)
		{
			(*a)=(*a)->next;
			if((*a)==NULL)
			{
				printf("Number of nodes is less than %d\n", pos);
				return;
			}
		}
		temp=(*a);
		((*a)->prev)->next=(*a)->next;
		((*a)->next)->prev=(*a)->prev;
		free(temp);
		return;
	}
}
