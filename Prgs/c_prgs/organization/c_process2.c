#include<stdio.h>
#include<unistd.h>
#include<stdlib.h>
#include<time.h>
#include <sys/ipc.h> 
#include <sys/shm.h> 
#include<sys/wait.h>
#include<semaphore.h>

sem_t id;
struct node
{
	int val;
	struct node *next; 
};
typedef struct node node;
struct start
{
	int count;
	node* head;
};
typedef struct start start;	


void push(int n,start**s)
{	
	start *S=*s;
	
	if(S->count<10)
	{
		node *p=(node*)malloc(sizeof(node));
		p->val=n;
		p->next=S->head;
		S->head=p;
		(S->count)++;
	}	
	else
	{
		printf("The staCK IS full\n\n");
	}
	
}
int pop(start**s)
{	start *S=*s;
	int p;
	
	if(S->count>0)
	{
		p=S->head->val;
		(S->count)--;
		S->head=S->head->next;
		return p;
		
	}
	else
	{
		printf("The Stack is empty:\n");
	}
	
	
}
int main()
{
	sem_init(&id, 0, 1); 
	key_t key = ftok(".",65); 
	int shmid = shmget(key,sizeof(start),0666|IPC_CREAT);
	
	start* S = (start*) shmat(shmid,NULL,0); 
	printf("%p",&S);
	S->count=0;
	S->head=NULL;
	
	int k= fork();
	if(k==0)
	{
		sem_wait(&id);
		printf("This is child process:\n");
		for(int i=0;i<20;i++)
		{	
			push(i,&S);
			if(S->count!=10)
				printf("Entered %d in the stack, count of stack %d\n\n",i,S->count);
			sleep(1);
		}
		sem_post(&id);	
		
	}
	else
	{	sem_wait(&id);
		printf("This is parent process:\n");
		for(int i=0;i<20;i++)
		{	
			int k=pop(&S);
			if(S->count!=0)
				printf("poped %d from the stack, count of stack %d\n\n",k,S->count);
			sleep(2);
		}
		sem_post(&id);	
		
	}
}
