#include<stdio.h>
#include<stdlib.h>


struct node{
int key;
struct node *left,*right;
};


//A utility function to create a new BST node
struct node *newNode(int item)
{
struct node *temp=(struct node *)malloc(sizeof(struct node));
temp->key=item;
temp->left=temp->right=NULL;
return temp;
}

struct node *insert(struct node *p,int num)
{
struct node *a=NULL;
//root==NULL
if(p==NULL)
return(newNode(num));
if(num < p->key)
{
p->left=insert(p->left,num);
}
else//(num >= (p->key))
{
p->right=insert(p->right,num);
}
}


//A utility function to for inorder traversing
void inorder(struct node *root)
{
    if(root == NULL) return;
    {
        inorder(root->left);
        printf("%d \t", root->key);
        inorder(root->right);
    }
}


//A utility function to for postorder traversing
void postorder(struct node *root)
{
if(root == NULL) return;
{
postorder(root->left);
postorder(root->right);
printf("%d \t", root->key);
}
}


//A utility function to for postorder traversing
void preorder(struct node *root)
{
if(root == NULL) return;
{
printf("%d \t", root->key);
preorder(root->left);
preorder(root->right);
}
}


int main()
{
int i;
struct node *root=NULL;
printf("Enter the number of nodes:");
int n;
scanf("%d",&n);
for(i=0;i<n;i++)
{
int in;
scanf("%d",&in);
if(root==NULL)
root=insert(root,in);
else
{
insert(root,in);
}
}
printf("\nInorder traversing : ");
inorder(root);
printf("\n" );

printf("\nPostorder traversing : ");
postorder(root);
printf("\n");

printf("\nPreorder traversing : ");
preorder(root);
printf("\n" );

return 0;
}
