#include <stdio.h>
int main()
{
    unsigned int a=0x456474aa;
    unsigned char c;
    for(int i=0;i<4;i++)
    {
        //c=a<<(8*i);
        printf("%x\n",a<<(8*i));
        
    }
    printf("\n\n");
    
    for(int i=0;i<4;i++)
    {
        //c=a<<(8*i);
        printf("%x\n",a>>(8*i));
        
    }
    printf("\n\n");
    
    for(int i=0;i<4;i++)
    {
        c=a>>(8*i);
        printf("%x\n",c);
        //printf("%x\n",a<<(8*i));
        
    }
    
    return 0;
}