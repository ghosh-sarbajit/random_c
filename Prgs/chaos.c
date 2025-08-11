#include <stdio.h>
#include <stdlib.h>
#include <time.h>
#include <unistd.h>
#include <sys/wait.h>
#include <math.h>

float seed;//liner congruence genarator
float urand()
{
	float a,m,c;
	a=1421.0;
	m=32768;
	c=1.0;
	seed=a*seed+c;
	seed=fmod(seed,m);
	return seed/(m-1);
}
int randnum(int high,int low)
{
	float a;
	a=urand();
	a=low+((high-low)*a);
	return floor(a);
}
int rand01()
{
	float a;
	a=urand();
	if(a<=0.5)
		return 0;
	else
		return 1;
}
int balance=5000;

int main()
{
	int i,j;
	int r1,r2,tran;
	printf("[parent] pid %d opening balance %d\n",getpid(),balance);
	for(i=0;i<3;i++)
	{
		if(fork()==0)
		{
			for(j=0;j<10;j++)
			{
				printf("[child] pid %d from [parent] pid %d\n",getpid(),getppid());
				r1=rand01;
				if(r1==0)
				{
					printf("[child] pid %d: The balance is %d\n",getpid(), balance);
				}
				else
				{
					tran=randnum(200,500);
					r2=rand01();
					if(r2==0)
					{
						printf("[child] pid %d: withdrawing %d\n",getpid(),tran);
						balance=balance-tran;
						printf("[child] pid %d: current balance %d\n",getpid(),balance);
					}
					else
					{
						printf("[child] pid %d: depositing %d\n",getpid(),tran);
						balance=balance+tran;
						printf("[child] pid %d: current balance %d\n",getpid(),balance);
					}
				}
			}
		exit(0);	
		}
		printf("[parent] pid %d closing balance %d\n",getpid(),balance);
	}
	return 0;
}