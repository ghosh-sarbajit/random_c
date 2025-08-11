#include <stdio.h>
#include <stdlib.h>
#include <time.h>



//RC4 rand_num
#define PERMU_ARRAY_SIZE 2048
#define KEY_LENGTH 16
int s[PERMU_ARRAY_SIZE],key[KEY_LENGTH];
int i_rc4=0,j_rc4=0,value1=0,value2=0;
int rc4_rand()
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


//stack data structure
struct data_structure_stack{
    int val_at_stack;
    struct data_structure_stack *bottom;
};
typedef struct data_structure_stack stack;
//taking initial node as NULL
stack *top = NULL;
//stack methods
void push(int i)
{
    stack *new_node;
    new_node=(stack *)malloc(sizeof(stack));
    new_node -> val_at_stack = i;
    new_node -> bottom = top;//old top
    top = new_node;
}
int pop(void)
{
    int k;
    k=top -> val_at_stack;
    top = top -> bottom;
    return k;
}


//adjacency list representation of graph
struct graph_vertex{
    int vertex_key;
    struct graph_vertex *next_node;
};
typedef struct graph_vertex vertex;
vertex **adj_list;
void make_adjacency_list(int node_num,int *adj_mat)
{
    adj_list = (vertex **)malloc(node_num*sizeof(vertex *));
    for (int  i=0;i < node_num; i++)
    {
        adj_list[i]=NULL;
    }
    for(int i1=0;i1<node_num;i1++)
    {
        for(int i2=0;i2<node_num;i2++)
        {
            if(*(adj_mat + i1*node_num + i2) == 1)
            {
                vertex *temp;
                temp = (vertex *)malloc(sizeof(vertex));
                temp -> vertex_key = i2;
                temp -> next_node = adj_list[i1];
                adj_list[i1]=temp;
            }
        }
    }
}


//iterativesive depth first search
void DFS(int source,int *visited)
{
    int k;//it will change over all node number
    push(source);
    visited[source]=1;
    while(top!=NULL)
    {

    }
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


    int node_num;
    printf("Enter number of nodes : " );
    scanf("%d",&node_num);
    int *adj_mat;
    adj_mat=(int *)malloc(node_num * node_num * sizeof(int));
    if(adj_mat == NULL)
    {
        printf("Error1 !!\n" );
    }
    int source_node;
    printf("Enter source node: ");
    scanf("%d",source_node);
    //random adjacency_matrix generation part
    /*for (int i = 0; i < node_num; i++)
    {
        for (int j = i; j < node_num; j++)
        {
            *(adj_mat + i*node_num + j)=rc4_rand()%2;
        }
    }*/
    //manual adjacency_matrix
    printf("Enter adj_mat : \n");
    for (int i = 0; i < node_num; i++)
    {
        for (int j = i; j < node_num; j++)
        {
            scanf("%d",(adj_mat + i*node_num + j));
        }
    }
    printf("Enterd matrix : \n" );
    for (int i = 0; i < node_num; i++)
    {
        for (int j = 0; j < node_num; j++)
        {
            printf("%d\t", *(adj_mat + i*node_num + j));
        }
        printf("\n" );
    }
    int *visited;
    visited=(int *)calloc(node_num , sizeof(int));
    if(visited == NULL)
    {
        printf("Error2 !!\n" );
    }
    printf("\n\n" );
    DFS(source_node - 1,node_num,visited);
    return 0;
}
