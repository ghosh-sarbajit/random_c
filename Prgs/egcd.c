//a,b;
//a := b
//b := a%b
#include <stdio.h>
int main()
{
    int l,m;
    int a0,b0,a,b;
    int u0=1,u=0;
    int v0=0,v=1;
    int temp,q,r;
    printf("Enter two numbers:");
    scanf("%d%d", &l,&m);
    if(l > 0 && m > 0)
    {
        a=l;
        b=m;
    }
    else if(l < 0 && m > 0)
    {
        a=-l;
        b=m;
    }
    else if(l > 0 && m < 0)
    {
        a=l;
        b=-m;
    }
    else
    {
        a=-l;
        b=-m;
    }
    a0=a;
    b0=b;
    q=(a0/b0);
    //r=(a0 - (b0*q));
    r=a0%b0;
    while(r>0)
    {

        temp = (v0 - (q*v));
        v0 = v;
        v = temp;
        temp = (u0 - (q*u));
        u0 = u;
        u = temp;
        a0 = b0;
        b0 = r;
        q=(a0/b0);
        //r = a0 - (q * b0);
        r=a0%b0;
    }
    r=b0;
    if(l > 0 && m > 0)
    {
        printf("gcd(%d,%d) = %d\n", a,b,r);
        printf("%d = (%d x %d) + (%d x %d)\n", r,a,u,b,v);
    }
    else if(l < 0 && m > 0)
    {
        printf("gcd(%d,%d) = %d\n", -a,b,r);
        printf("%d = (%d x %d) + (%d x %d)\n", r,-a,-u,b,v);
    }
    else if(l > 0 && m < 0)
    {
        printf("gcd(%d,%d) = %d\n", a,-b,r);
        printf("%d = (%d x %d) + (%d x %d)\n", r,a,u,-b,-v);
    }
    else
    {
        printf("gcd(%d,%d) = %d\n", -a,-b,r);
        printf("%d = (%d x %d) + (%d x %d)\n", r,-a,-u,-b,-v);
    }
    return 0;
}
