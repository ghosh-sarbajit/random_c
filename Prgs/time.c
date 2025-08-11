#include<stdio.h>
#include<time.h>
int main()
{
  unsigned long int i;
  time_t t1;
  t1=time(NULL);
  for(i=0;i<50e8;i++);
  t1=time(NULL)-t1;
  printf("%d\n", i);
  printf("%ld\n", t1);
  return 0;
}
