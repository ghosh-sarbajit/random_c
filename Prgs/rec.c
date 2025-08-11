#include<stdio.h>
#include<math.h>
#define UPTO_TERM 4
int main()
{
  int i;
  double A[UPTO_TERM];
  double B[UPTO_TERM];
  double s=0.0,s1=0.0;
  double sum=0.0;
  A[0]=5;//skiping the first term
  B[0]=0.1;//skiping the first term
  for(i=1;i<UPTO_TERM;i++)
  {
    A[i]= 5 + A[i-1];
    B[i]= 0.1 + B[i-1];
  }
  if(UPTO_TERM==1)
  {
    s=A[UPTO_TERM-1] + pow(B[UPTO_TERM-1],-1);
    printf("Required sum : %lf\n", s);
  }
  else
  {
    s=A[UPTO_TERM-1] + pow(B[UPTO_TERM-1],-1);
    s1=pow(s,-1);
    for(i=UPTO_TERM-2;i>=0;i--)//not complete
    {
      sum= sum + (A[i-1] + pow(B[i-1]+s1,-1));
      s=A[i-1] + pow(B[i-1],-1);
      s1=pow(s,-1);
    }
  }
  printf("Required sum : %lf\n", sum);
  return 0;
}
