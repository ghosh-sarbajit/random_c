#include <stdio.h>
int sum(int a,int b)
{
    printf("%d\n", a+b);
}
int sub(int a,int b)
{
    printf("%d\n", a-b);
}
int mul(int a,int b)
{
    printf("%d\n", a*b);
}

int main()
{
    int i;
    int (* func_ptr[3])(int,int)={sum,sub,mul};
    //(* func_ptr[3])(int,int)={sum,sub,mul};
    //to get value
    for(i=0;i<3;i++)
    {
        func_ptr[i](5,6);
    }
    //to get address
    func_ptr[0]=&sum;
    func_ptr[1]=&sub;
    func_ptr[2]=&mul;
    for(i=0;i<3;i++)
    {
      printf("%x\n",func_ptr[i]);
    }
    return 0;
}
