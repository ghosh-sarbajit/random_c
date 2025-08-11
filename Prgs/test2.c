#include <stdio.h>
int main()
{
    int f(int);
    int b;
    b=f(20);
    printf("%d",b);
    return 0;
}

int f(int a)
{
    a>20 ? return(10) : return(20);
}