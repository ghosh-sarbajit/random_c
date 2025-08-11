#include <stdio.h>

int main() {

    int arg2, add, sub, mul, quo, rem ;
    long int arg1=2147483648;

    printf( "Enter two integer numbers : " );
    scanf( "%d", &arg2 );

    /* Perform Addition, Subtraction, Multiplication & Division */
    __asm__ ( "add %%cl,%%edx " : "=d" (add) : "c" (arg1) , "d" (arg2) );
    __asm__ ( "subl %%ebx, %%eax;" : "=a" (sub) : "a"(arg1) , "b"(arg2) );
    __asm__ ( "imull %%ebx, %%eax;" : "=a" (mul) : "a" (arg1) , "b" (arg2) );
	/*__asm__ ( "idiv %%ebx, %%eax;" : "=a" (quo) : "a" (arg1) , "b" (arg2) );*/
	/*__asm__ ( "imull %%ebx, %%eax;" : "=a" (mul) : "a" (arg1) , "b" (arg2) );*/
	
	
    /*__asm__ ( "movl $0x0, %%edx;"
              "movl %2, %%eax;"
              "movl %3, %%ebx;"
               "idivl %%eax, %%ebx;" : "=a" (quo), "=d" (rem) : "a" (arg1), "b" (arg2) );*/

    printf( "%d + %d = %d\n", arg1, arg2, add );
    printf( "%d - %d = %d\n", arg1, arg2, sub );
    printf( "%d * %d = %d\n", arg1, arg2, mul );
    //printf( "%d / %d = %d\n", arg1, arg2, quo );
    //printf( "%d %% %d = %d\n", arg1, arg2, rem );

    return 0 ;
}
