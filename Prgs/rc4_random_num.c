#include <stdio.h>
#include <time.h>
#include <stdlib.h>
#define RAND_NUM 1000
#define PERMU_ARRAY_SIZE 2048
#define KEY_LENGTH 256
int main()
{
    int s[PERMU_ARRAY_SIZE],key[KEY_LENGTH],value1,value2;
    srand(time(NULL));
    for(int i=0;i< KEY_LENGTH;i++)
        key[i]=rand()%PERMU_ARRAY_SIZE;
    for (int i = 0; i < PERMU_ARRAY_SIZE; i++)
        s[i] = i;
    //initial random permutation of s[]
    for(int i=0;i<PERMU_ARRAY_SIZE;i++)
    {
        static int j=0,temp;
        j=(j + s[i] + key[i%KEY_LENGTH])%PERMU_ARRAY_SIZE;
        temp=s[i];
        s[i]=s[j];
        s[j]=temp;
    }


    for (int i = 0; i < PERMU_ARRAY_SIZE; i++)
        printf("%d\t", s[i]);
    printf("\n\n\n\n" );
    //pseudo-random num generarion part
    for(int k=0;k<RAND_NUM;k++)
    {
        static int i=0,j=0,temp;
        i=(i+1)%PERMU_ARRAY_SIZE;
        j=(j + s[i])%PERMU_ARRAY_SIZE;
        temp=s[i];
        s[i]=s[j];
        s[j]=temp;
        value1=(s[i]+s[j])%PERMU_ARRAY_SIZE;
        value2=s[value2];
        printf("%d\t", value2);
    }
    return 0;
}
