#include <stdio.h>
int main()
{
  int a[10],i;
  for(i=0;i<10;i++)
    printf("%u\n", &a[i]);
  return 0;
}
