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
else//(num > (p->key))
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

/*/Function to find minvalue
struct node *FindMin(struct node *root,int key)
{

}
//A Function For deleting a node which will return new root
struct node *delNode(struct node *root,int val)
{
//If tree NULL
if(root==NULL)return root;
//If key is greater than root value
if(val > (root->key))
root->right=delNode(root->right,val);
//If key is lesser than root value
else if(val < (root->key))
root->left=delNode(root->left,val);
else
{
//If deleting node only has left child
if(root->left==NULL)
{
struct node *temp;
temp=root->right;
free(right);
return temp;
}
else//If deleting node only has right child
{
struct node *temp;
temp=root->left;
free(left);
return temp;
}
struct node *temp;
temp=
}
}*/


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
printf("\nInorder traversing\n\n");
inorder(root);

printf("\nPostorder traversing\n\n");
postorder(root);

printf("\nPreorder traversing\n\n");
preorder(root);

return 0;
}
