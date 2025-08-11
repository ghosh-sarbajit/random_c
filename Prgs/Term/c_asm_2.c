#include<stdio.h>
int main()
{
  //unsigned int y;
  int x;
  /*__asm__("movl %%eip,%%eax;":"=r"(y):);
  printf("%u",y);*/
  __asm__("movl $50,%%eax;":"=r"(x):);
  printf("%d",x);
  return 0;
}
