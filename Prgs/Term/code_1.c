#include<stdio.h>
int main()
{
  int src = 5;
  int dst1;
  int dst2,dst3;
  __asm__ ( "addl $2" : "=e" (dst1)    : "e" (src));
  printf("%d\n", dst1);
  __asm__ ( "addl $3" : "=d" (dst2)    : "d" (src));
  printf("%d\n", dst2);
  src=0;
  return 0;
}
