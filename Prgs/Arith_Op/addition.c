#include <stdio.h>
#include <stdlib.h>
#include <string.h>
char *string_rev(char *ptr)
{
    int d=strlen(ptr);
    char *ptr2=malloc((d+1)*sizeof(char));
    if(ptr2==NULL){
        printf("Error!!, Mem not allocated\n" );
    }
    for(int i=0;i<d;i++)
    {
        ptr2[i]=ptr[d-i-1];
    }
    ptr2[d+1]='\0';
    return ptr2;
}
char *my_addition(char *number1,char *number2)
{
    //make sure str2 larger
    if(strlen(number1) > strlen(number2))
    {
        char *temp;
        temp=number1;
        number1=number2;
        number2=temp;
    }
    number1=string_rev(number1);
    number2=string_rev(number2);
    //convert string to integer array
    int *number1_temp=malloc(strlen(number1)*sizeof(int));
    int *number2_temp=malloc(strlen(number2)*sizeof(int));
    int *number_add_temp=malloc((1 + strlen(number2))*sizeof(int));
    for (int i = 0; i < strlen(number1); i++) {
        number1_temp[i]=(int)number1[i];
    }
    for (int i = 0; i < strlen(number2); i++) {
        number2_temp[i]=(int)number2[i];
    }
    
}
int main()
{
    char *number1="454656898854545";
    char *number2="5545457889898989845";
    char *number_add;
    number_add=my_addition(number1,number2);
    printf("%s\n", number1);
    printf("%s\n", number2);
    return 0;
}
