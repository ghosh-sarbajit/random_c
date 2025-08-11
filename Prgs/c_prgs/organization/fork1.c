#include <stdio.h>
#include <sys/wait.h>
#include <unistd.h>
#include<stdlib.h>
int main()
{
	int pid1,pid2,pid3;
	printf("Parent : My ID %d\n", getpid());
	printf("Address of main() : %u\n\n",main);
	pid1=fork();
	if(pid1==0)
	{
		printf("Child 1 :My ID %d\nChild 1 :My parent ID %d\n",getpid(),getppid());
		printf("Address of main() : %u\n",main);
		printf("Child 1 :My purpose to the world is served;I am dying\n\n");
		exit(0);
	}
	else
	{	wait(NULL);
		pid2=fork();
		if(pid2==0)
		{
			printf("Child 2 :My ID %d\nChild 2 :My parent ID %d\n",getpid(),getppid());
			printf("Address of main() : %u\n",main);
			printf("Child 2 :My purpose to the world is served;I am dying\n\n");
			exit(0);
		}
		else
		{	wait(NULL);
			pid3=fork();
			if(pid3==0)
			{
				printf("Child 3 :My ID %d\nChild 3 :My parent ID %d\n",getpid(),getppid());
				printf("Address of main() : %u\n",main);
				printf("Child 3 :My purpose to the world is served;I am dying\n\n");
				exit(0);
			}
			else
			{	wait(NULL);
				printf("Parent : all my children are dead :(\nI am also dying\n");
				exit(0);
			}
		}

	}
	return 0;
}
