#include<stdio.h>
//#define file(x) "data_(x)"
int main()
{
	FILE *fp;
	char filename[20];
	int n=100;
	sprintf(filename,"sturec_%d.txt",n);
	printf("%s",filename);
	fp=fopen(filename,"w");
	if(fp==NULL){
		printf("Error!!\n");
	}
	//puts("Hello!!");
	fclose(fp);
	remove(filename);
	return 0;
}
