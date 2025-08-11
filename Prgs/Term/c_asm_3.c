#include <stdio.h>

int main() {

    int arg1, arg2, add, sub, mul, quo, rem ;

    printf( "Enter two integer numbers : " );
    scanf( "%d%d", &arg1, &arg2 );

    /* Perform Addition, Subtraction, Multiplication & Division */
    __asm__ ( "addl %%ebx, %%eax;" : "=a" (add) : "a" (arg1) , "b" (arg2) );
    __asm__ ( "subl %%ebx, %%eax;" : "=a" (sub) : "a" (arg1) , "b" (arg2) );
    __asm__ ( "imull %%ebx, %%eax;" : "=a" (mul) : "a" (arg1) , "b" (arg2) );
	__asm__ ( "movl $0x0, %%edx;"::);
	__asm__ ( "movl %0, %%eax;"::"a"(arg1));
	__asm__ ( "movl %0, %%ebx;"::"b"(arg1));
	__asm__ ( ";": "=a" (quo), "=b" (rem) :);
	
	/*__asm__ ( "divl %%ebx;": "=a" (quo), "=d" (rem) :);*/
    /*__asm__ ( "movl $0x0, %%edx;"
              "movl %0, %%eax;"
              "movl %1, %%ebx;"
               "divl %%ebx;": "=a" (quo), "=d" (rem) : "a" (arg1), "b" (arg2) );*/

    printf( "%d + %d = %d\n", arg1, arg2, add );
    printf( "%d - %d = %d\n", arg1, arg2, sub );
    printf( "%d * %d = %d\n", arg1, arg2, mul );
    printf( "%d / %d = %d\n", arg1, arg2, quo );
    printf( "%d %% %d = %d\n", arg1, arg2, rem );

    return 0 ;
}
