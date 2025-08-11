#include <stdio.h>
#include <string.h>
#include <stdlib.h>
int find_count(FILE *,char *);
int main(int argc, char *argv[])
{
	FILE *fp;
	int count;
	char filename[20],ch;
	char key[10];
	sprintf(filename,"%s",argv[1]);
	sprintf(key,"%s",argv[2]);
	fp=fopen(filename,"r");
	if(fp==NULL){
		printf("Error!! File not opend\n");
		exit(0);
	}
	count=find_count(fp,key);
	printf("Number of `%s` in file `%s` is %d\n",key,filename,count);
	return 0;
}

int find_count(FILE *fp,char *key)
{
	int i,j,found;
	int count=0;
	int key_length,file_length;
	char file_content[10000];
	char ch;
	key_length=strlen(key);
	printf("\n\n%d\n\n", key_length);
	ch=fgetc(fp);
	while(ch!=EOF)
	{
		file_content[count]=ch;
		count++;
		ch=fgetc(fp);
	}
	file_length=strlen(file_content);
	count=0;
	for(i=0;i<=file_length;i++)
	{
		found=1;
		for(j=0;j<key_length;j++)
		{
			if(file_content[i+j]!=key[j])
			{
				found=0;
				break;
			}
		}
		if(found==1)
			count++;
	}
	return count;
}
//grep -o -w for fork1.c | cat
//wc -w fork1.c
//wc -c fork1.c