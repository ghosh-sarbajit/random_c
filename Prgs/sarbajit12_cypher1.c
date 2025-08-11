#include<stdio.h>
#include<string.h>
int main()
{
	FILE *fp0,*fp1,*fp2;
	//original file
	//fp1 encrypted file
	//fp2 decrypted file
	int i,flag;
	char ch,ch1;
	char arr[200];
	char arr1[200];
	printf("Enter a messege :\n");
	gets(arr);
	fp0=fopen("file0.txt","w+");
	if(fp0==NULL)
	{
		printf("Error!! file0 not opened\n");
	}
	fp1=fopen("file1.txt","w+");
	if(fp1==NULL)
	{
		printf("Error!! file1 not opened\n");
	}
	fp2=fopen("file2.txt","w+");
	if(fp2==NULL)
	{
		printf("Error!! file2 not opened");
	}

	//writing to the file
	fprintf(fp0,"%s",arr);

	//encryption of file
	rewind(fp0);
	for(i=0;;i++)
	{
		ch=fgetc(fp0);
		if(ch==EOF)
			break;
		if((ch>=65 && ch<=85) || (ch>=97 && ch<=117))
		{
			arr1[i]=ch+5;
		}
		else if(ch>=86 && ch<=90)
		{
			arr1[i]=((ch+5)%90)+64;
		}
		else if(ch>=118 && ch<=122)
		{
			arr1[i]=((ch+5)%122)+96;
		}
		else
		{
			arr1[i]=ch;
		}
	}
	fprintf(fp1,"%s",arr1);

	//decryption of file
	rewind(fp1);
	for(i=0;;i++)
	{
		ch=fgetc(fp1);
		if(ch==EOF)
			break;
		if((ch>=70 && ch<=90) || (ch>=102 && ch<=122))
		{
			arr1[i]=ch-5;
		}
		else if(ch>=65 && ch<=69)
		{
			arr1[i]=ch+21;
		}
		else if(ch>=97 && ch<=103)
		{
			arr1[i]=ch+21;
		}
		else
		{
			arr1[i]=ch;
		}
	}
	fprintf(fp2,"%s",arr1);

	//counter check!!
	rewind(fp0);
	rewind(fp2);
	do
	{
		ch=fgetc(fp0);
		if(ch==EOF)
		{
			flag=1;
			break;
		}
		ch1=fgetc(fp2);
		if(ch!=ch1)
		{
			printf("The logic are not same!!!");
			break;
		}

	}while(1);
	system("cls");
	if(flag==1)
		printf("files are same");

	fclose(fp0);
	fclose(fp1);
	fclose(fp2);
	return 0;
}
