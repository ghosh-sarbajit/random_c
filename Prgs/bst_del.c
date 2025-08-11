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

struct node *insert(struct node *root,int num)
{
struct node *a=NULL;
//root==NULL
if(root==NULL)
return(newNode(num));
if(num < root->key)
{
root->left=insert(root->left,num);
}
else//(num > (p->key))
{
root->right=insert(root->right,num);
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

//A utility function to for searching a key
struct node *find_key(struct node *root,int item)
{
    if(root==NULL)
    {
        return NULL;
    }
    if((root->key)==item)
    {
        return root;
    }
    if(item < (root -> key))
        find_key(root -> left,item);
    else
        find_key(root -> right,item);
}


//A utility function to for searching a min key
struct node *Min_key(struct node *root)
{
    struct node *temp;
    if(root==NULL)
        return NULL;
    temp=root;
    while ((temp->left)!=NULL)
    {
        temp=temp->left;
    }
    return temp;
}


//A utility function to for searching a max key
struct node *Max_key(struct node *root)
{
    struct node *temp;
    if(root==NULL)
        return NULL;
    temp=root;
    while ((temp->right)!=NULL)
    {
        temp=temp->right;
    }
    return temp;
}

/*
//A utility function to for searching a max key
struct node *Inorder_Suc(struct node *root,int key)
{
    struct node *key_node_add,*temp1,*temp2;
    key_node_add=find_key(root,key);
    if(key_node_add->right != NULL)
    {
        return Min_key(key_node_add->right);
    }
    temp1=key_node_add;// temp1 is y and temp1 is x
    while((temp!=NULL) && (temp2 = (temp1 -> right)))
    {
        temp2=temp1;

    }
}
*/

//A Function For deleting a node which will return new root
struct node *delNode(struct node *root,int key)
{
struct node *temp;
//If tree NULL
if(root==NULL)
    return root;
//If key is greater than root value
if(key > (root->key))
    root->right=delNode(root->right,key);
//If key is lesser than root value
else if(key < (root->key))
    root->left=delNode(root->left,key);
else
{
    //If deleting node only has left child
    if(root->left==NULL)
    {
        temp=root->right;
        free(root);
        return temp;
    }
    else if(root->right == NULL)//If deleting node only has right child
    {
        temp=root->left;
        free(root);
        return temp;
    }
    temp=Min_key(root -> right);
    root -> key = temp -> key;
    root -> right = delNode(root -> right, temp -> key);
}
return root;
}


int main()
{
int ch,data,key;
struct node *root=NULL,*temp=NULL;
while(1)
{
      printf("\t\tMenu\n");
      printf("1.Add Node\n2.Traverse\n3.Search\n4.Max & Min\n5.Inorde Successor\n6.Del Node\n7.Exit\n" );
      printf("Enter your choice\n" );
      scanf("%d", &ch);
      switch (ch)
      {
      case 1://Add node
          printf("Enter the value of node\n" );
          scanf("%d", &data);
          if(root==NULL)
            root=insert(root,data);
          else
            insert(root,data);
          break;

      case 2://
            printf("\nInorder traversing : ");
            inorder(root);
            printf("\n" );

            printf("\nPostorder traversing : ");
            postorder(root);
            printf("\n");

            printf("\nPreorder traversing : ");
            preorder(root);
            printf("\n" );
            break;

        case 3:
            printf("\nEnter the key you want to Search :");
            scanf("%d", &key);
            temp=find_key(root,key);
            if(temp==NULL)
                printf("The key not found\n" );
            else
                printf("Key %d found at address %p\n",temp -> key, temp);
            break;

        case 4:
            temp=Min_key(root);
            printf("Min key in tree is : %d\n", temp->key);
            temp=Max_key(root);
            printf("Max key in tree is : %d\n", temp->key);
            break;

        case 6:
            printf("Enter the key you want to delete\n" );
            scanf("%d", &key);
            root=delNode(root,key);
            break;

        default:
            exit(0);

        }
}
return 0;
}
