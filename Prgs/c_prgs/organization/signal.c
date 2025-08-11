#include<stdio.h>
#include<signal.h>
#include<stdlib.h>
void sigproc(){
signal(SIGINT,sigproc);
printf("\nyou have not pressed CTRL-c\n");
}
void quitproc(){
printf("\nCTRL \\ pressed to quit\n");
exit(0);
}
int main()
{
signal(SIGINT,sigproc);
signal(SIGQUIT,quitproc);
printf("\nCTRL c enabled,do not use CTRL || to quit\n");
for(;;);
}
