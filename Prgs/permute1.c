#include <stdio.h>
#include <string.h>
void swap(char *a,char *b)
{
    char temp;
    temp=*a;
    *a=*b;
    *b=temp;
}
void permute()
{
    return 0;
}
int main()
{
    char a[10];
    int n,i;
    printf("Enter number of characters : ");
    scanf("%d",&n);
    getchar();
    for(i=0;i<n;i++)
    {
        scanf("%c",&a[i]);
    }
    for(i=0;i<n;i++)
    {
        printf("%s",a);
    }
    return 0;
}
