#include <stdio.h>
int main()
{
    int i=0;
    while(1)
    {
        printf("%d",i);
        printf("\033\143");
        i++;
        sleep(1);
    }
    return 0;
}