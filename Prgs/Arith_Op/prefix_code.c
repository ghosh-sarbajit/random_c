//Writen in c99 standard
#include <stdio.h>
#include <math.h>
#include <stdlib.h>
struct m_node{
    int key;
    int flag;
    struct m_node **childs;
};
typedef struct m_node m_node;
int comparator (const void *a,const void *b)
{
    return (*(int *)a -*(int *)b);
}
int main()
{
    int alphabet_size,code_alphabet_size;
    printf("Enter alphabet_size : " );
    scanf("%d", &alphabet_size);
    printf("Enter code_alphabet_size : " );
    scanf("%d", &code_alphabet_size);

    //Code_Alphbet generation part
    char *code_alphabet;
    code_alphabet=(char *)malloc(code_alphabet_size*sizeof(char));
    if(code_alphabet == NULL){
        printf("Error1!!\n");
    }
    for(int i=0;i<code_alphabet_size;i++)
    {
        *(code_alphabet+i)=(i+48);
    }

    //Taking size of codes for each alphabet
    printf("\nEnter size of code words for each alphabet :");
    int *code_size;
    code_size=(int *)malloc(alphabet_size*sizeof(int));
    for (size_t i = 0; i < alphabet_size; i++)
    {
        scanf("%d", (code_size+i));
    }

    //Krafts condition checking
    float sum=0.0;
    for (size_t i = 0; i < alphabet_size; i++)
    {
        sum += pow(code_alphabet_size,-1 * code_size[i]);
    }
    if(sum > 1.0)
    {
        printf("Krafts inequality is not satisfied\n" );
        return 1;
    }
    printf("Krafts inequality satisfied and sum = %0.4f\n",sum);

    //sort the code_size array
    qsort(code_size,alphabet_size,sizeof(int),comparator);
    int max_sizeof_a_code;
    max_sizeof_a_code=code_size[alphabet_size - 1];
    /*printf("Maximun code : %d\n", max_sizeof_a_code);*/

    //creation of m-ary tree
    
    return 0;
}
