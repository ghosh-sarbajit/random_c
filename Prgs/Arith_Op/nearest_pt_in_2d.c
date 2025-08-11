#include <stdio.h>
#include <time.h>
#include <stdlib.h>
#include <math.h>
#define POINT_NUM 100
#define PERMU_ARRAY_SIZE 2048
#define KEY_LENGTH 16

//RC4 rand_num
int s[PERMU_ARRAY_SIZE],key[KEY_LENGTH];
int i_rc4=0,j_rc4=0,value1=0,value2=0;
int urand()
{
    float value;//this value will returned
    int temp;
    i_rc4=(i_rc4 + 1)%PERMU_ARRAY_SIZE;
    j_rc4=(j_rc4 + s[i_rc4])%PERMU_ARRAY_SIZE;
    temp=s[i_rc4];
    s[i_rc4]=s[j_rc4];
    s[j_rc4]=temp;
    value1=(s[i_rc4]+s[j_rc4])%PERMU_ARRAY_SIZE;
    value2=s[value2];
    //value=(float)value2/PERMU_ARRAY_SIZE;
    return value2;
}

//structure to represent point
struct point_2d{
    int x;
    int y;
};
typedef struct point_2d point_2d;

//euclidean dist
float euclidean_dist(point_2d P1,point_2d P2);
{
    return sqrt((P1.x-P2.x)*(P1.x-P2.x) + (P1.y-P2.y)*(P1.y-P2.y));
}

//comparator function
int comparator_x (const void *a,const void *b)
{
    point_2d *p1 = (point_2d *)a;
    point_2d *p2 = (point_2d *)b;
    return ((p1->x) - (P2->x));
}

int comparator_y (const void *a,const void *b)
{
    point_2d *p1 = (point_2d *)a;
    point_2d *p2 = (point_2d *)b;
    return ((p1->y) - (P2->y));
}






int main()
{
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

    //taking POINT_NUM of points
    point_2d points[POINT_NUM];

    //pseudo_random points generarion part
    for(int k=0;k<(POINT_NUM);k++)
    {
            points[k].x=urand();
            points[k].y=urand();
    }
    /*for(int k=0;k<(POINT_NUM);k++)
    {
            printf("(%d,%d)\t", points[k].x,points[k].y);
    }*/

    return 0;
}
