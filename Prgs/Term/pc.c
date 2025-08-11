#include <stdio.h>
void * get () { return __builtin_return_address(0); }
int main () {
    printf("%p\n", get());
    printf("%p\n", get());
    printf("%p\n", get());
    printf("%p\n", __builtin_return_address(0));
    return 0;
}
/*int a=5,b=7,c;
printf("%p\n", __builtin_return_address(0));
c=a+b;
printf("%p\n", __builtin_return_address(0));
printf("%d\n", c);*/
