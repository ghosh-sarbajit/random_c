#include<stdio.h>
#include<time.h>
#include<signal.h>
#include<stdlib.h>
//int i=0,j;
long t1,t2,t,i=0;
char c[100];
void handler(int num)
{
	t2=time(NULL);
  	t=t2-t1;
  	printf("\ntime=%ld",t);
//  	for(j=0;j<i;j++)
  	printf("\nnoof char that you hv entered %ld",i);
	c[i+1]='\0';
	printf("%s",c);
	exit(0);
}
int main()
  {	
  	t1=time(NULL);
    printf("\nenter a string & please press enter after entering the string:");
//    signal(SIGINT, handler);
    scanf("%c",&c[0]);
    while(1)
         {
         	signal(SIGINT, handler);
         	scanf("%c",&c[i+1]);
         	i++;
		 }
 //   t2=time(NULL);
 // 	t=t2-t1;
 // 	printf("\ntime=%ld",t);
  }

