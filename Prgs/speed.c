#include <stdio.h>
#include <time.h>
int main()
{
	int i;
	register int j;
	clock_t t1,t2;
	double t_1,t_2;
	t1=clock();
	while(i<1e7)
		i++;
	t1=clock()-t1;
	t2=clock();
	while(j<1e7)
		j++;
	t2=clock()-t2;
	printf("normal : %ld\t\tregister : %ld\n", t1,t2);
	printf("normal : %lf\t\tregister : %lf", ((double)t1/CLOCKS_PER_SEC),((double)t2/CLOCKS_PER_SEC));
	return 0;
}