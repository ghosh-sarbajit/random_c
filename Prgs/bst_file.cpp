/*#include <stdio.h>
#include <stdlib.h>*/
#include <iostream>
using namespace std;
#define EMPTY_SPACE -1
struct Node
{
    int data;
    Node* lptr;
    Node* rptr;
    
    Node(char value): data(value), lptr(NULL), rptr(NULL){}
};
// It is needed to calculate the size of array.
int heightOfTree(Node* root)
{
    if(root == NULL)
        return 0;
    else
        return max(heightOfTree(root->lptr), heightOfTree(root->rptr)) + 1;
}
// Traverse the tree in inorder and keep storing
// each node at right place in the array arr.
// Initial value of pos is 0
void populateNodesInArray(Node* r, int* arr, int pos)
{
    if(r == NULL){ return; }
    
    arr[pos] = r->data;
    if(r->lptr != NULL){
        populateNodesInArray(r->lptr, arr, 2*pos + 1);
    }
    
    if(r->rptr != NULL){
        populateNodesInArray(r->rptr, arr, 2*pos + 2);
    }
}
void treeToArray(Node* root, int* arr, int maxNodes)
{
    // Initialize all the nodes with -1
    for(int i=0; i<maxNodes; i++)
        arr[i] = -1;
    
    // Populating nodes in array
    populateNodesInArray(root, arr, 0);
}
// pos is the position of root in array
void populateTreeFromArray(Node* r, int* arr, int n, int pos)
{
    if(r == NULL || arr == NULL || n==0){ return; }
    
    // Setting the left subtree of root
    int newPos = 2*pos+1;
    if(newPos < n && arr[newPos] != EMPTY_SPACE)
    {
        r->lptr = new Node(arr[newPos]);
        populateTreeFromArray(r->lptr, arr, n, newPos);
    }
    // Setting the Right subtree of root
    newPos = 2*pos+2;
    if(newPos < n && arr[newPos] != EMPTY_SPACE)
    {
        r->rptr = new Node(arr[newPos]);
        populateTreeFromArray(r->rptr, arr, n, newPos);
    }
}
// We will discard all the negative values as empty spaces
Node* arrayToTree(int* arr, int n)
{
    if(arr == NULL || arr[0] == EMPTY_SPACE){ return NULL; }
    
    // We will populate the root node here
    // and leave the responsibility of populating rest of tree
    // to the recursive function
    Node* root = new Node(arr[0]);
    populateTreeFromArray(root, arr, n, 0);
    
    return root;
}
// Helper function to print the tree in PreOrder
void preOrder(Node* r)
{
    if(r==NULL){return;}
    cout<<  " ";     preOrder(r->lptr);
    preOrder(r->rptr);
}
// Helper function to print the tree in InOrder
void inOrder(Node* r)
{
    if(r==NULL){return;}
    inOrder(r->lptr);
    cout<data << " ";     inOrder(r->rptr);
    
}
// Helper function to print values of the array
void printArray(int* arr, int n)
{
    cout<<"\nArray is : ";
    for(int i=0; i<n; i++)
    {
        cout<<arr[i]<<" ";
    }
    cout<<endl; 
} 
int main()
{
    // Constructing the tree
    Node* r = new Node(10);
    r->lptr =new Node(5);
    r->rptr=new Node(30);
    r->lptr->lptr = new Node(4);
    r->lptr->lptr->lptr = new Node(1);
    r->lptr->lptr->rptr = new Node(8);
    r->rptr->lptr = new Node(40);
    
    int height = heightOfTree(r);
    
    // Max number of nodes possible of this height.
    // is 2^height - 1
    int maxNodes = (1<<height) - 1;
    int *arr = new int[maxNodes];
    
    cout<<"Inorder Traversal of tree: ";inOrder(r);
    cout<<"\nPreOrder Traversal of tree: ";preOrder(r);
    
    treeToArray(r, arr, maxNodes);
    printArray(arr, maxNodes);
    
    Node* newTree = arrayToTree(arr, maxNodes);
    cout<<"Inorder Traversal of tree: ";inOrder(newTree);
    cout<<"\nPreOrder Traversal of tree: ";preOrder(newTree);
    
    return 0;
}
