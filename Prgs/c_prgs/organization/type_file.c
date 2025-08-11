#include <stdio.h>
int main(int argc, char *argv[])
{
	FILE *fp;
	int i;
	char filename[20],ch;
	sprintf(filename,"%s",argv[1]);
	fp=fopen(filename,"r");
	if(fp==NULL){
		printf("Error!! File not opend\n");
	}
	/*ch=getc(fp);
	while(ch!=EOF)
	{
		printf("%c", ch);
		ch=getc(fp);
	}*/
	ch=fgetc(fp);
	while(ch!=EOF)
	{
		printf("%c", ch);
		ch=fgetc(fp);
	}
	return 0;
}