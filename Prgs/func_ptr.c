#include <stdio.h>
int sum(int a,int b)
{
    return a+b;
}
int main()
{
    int (* sum_ptr)(int,int);
    int (* main_ptr)();
    unsigned int address;
    //to get value
    sum_ptr=sum;
    printf("%d\n",sum_ptr(50,60));
    //to get address of func sum
    sum_ptr=&sum;
    printf("%x\n",sum_ptr);
    //to get address of func sum
    printf("%x\n",&sum);  //why above values are different



    //pointer to main function   //this block invokes a infinite loop
    main_ptr=&main;
    sleep(2);
    printf("%x\n",main_ptr);

    printf("%x\n",&main);
    return 0;
}
