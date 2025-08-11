#include<stdio.h>
#include<time.h>
#include<signal.h>
#include<stdlib.h>
int i,j;
int a,b;
long t1,t2,t;
void handler(int num)
{
	t2=time(NULL);
  	t=t2-t1;
  	printf("\ntime=%ld",t);
        printf("\ndivided by zero cannot be done.\n");
       exit(0);
}
int main()
  {	
    t1=time(NULL);    
    while(1)
         {
           printf("enter a number:");
           scanf("%d",&a);
           signal(SIGFPE, handler);
           printf("enter another number:");
           scanf("%d",&b);
           printf("a/b=%f",a/b);
           printf("\nif u want to do another division, then press 0, otherwise press any other keyword.\n");
           scanf("%d",&j);
           if(j!=0)
              exit(0);
	  }
}
