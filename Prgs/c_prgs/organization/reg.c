#include<stdio.h>
int main()
/*{
	int n;
	n=0;
	register int i=1;
	printf("Address of reg varilable : %p\n", &i);
	printf("Address of n : %p\n", &n);
	return 0;
}*/

{ 
    int i = 10; 
    register int* a = &i; 
    printf("%p", a); 
    getchar(); 
    return 0; 
}