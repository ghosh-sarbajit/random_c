#include<stdio.h>
#include<unistd.h>
#include<stdlib.h>
#include<time.h>
#include<sys/wait.h>
#include<semaphore.h>
#include<pthread.h>
sem_t id;
long sum = 10000;
void* thread(void *a)
{
	sem_wait(&id);
	printf("%d\n",id);
	printf("This is process with id = %lu\n",*(long unsigned int*)a);
		srand(time(NULL));
		int k = rand()%2;
		
		if(k==0)
		{
			sleep(1);
			printf("The Sum is: %ld\n\n\n",sum);
		}
		else if(k==1)
		{	
			sleep(2);
			int x = rand()%4900 + 100;
			k = rand()%2;
			if(k==0)
				sum-=x;
			else
				sum+=x;
		}
	sem_post(&id);
}
int main()
{
	sem_init(&id, 0, 1); 
	pthread_t t1,t2,t3;
	for(int i=0;i<10;i++)
	{ 
	pthread_create(&t1,NULL,thread,&t1); 
	pthread_create(&t2,NULL,thread,&t2); 
	pthread_create(&t3,NULL,thread,&t3);
	}
	pthread_join(t1,NULL); 
	pthread_join(t2,NULL); 
	pthread_join(t3,NULL); 
	sem_destroy(&id);
	printf("The final sum is: %ld\n",sum);
	
}
