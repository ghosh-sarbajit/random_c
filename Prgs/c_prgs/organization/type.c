#include <stdio.h>
#include <stdlib.h>
#include <time.h>
int main()
{
	FILE *fp;
	char ch;
	fp=fopen("Type.txt","w");
	if(fp==NULL){
		printf("Error ,file not opened!!\n");
		exit(0);
	}
	while(ch!='^')
	{
		scanf("%c",&ch);
		fprintf(fp, "%c",ch);
	}
	fclose(fp);
	return 0;
}