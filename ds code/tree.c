#include<stdio.h>
#include<stdlib.h>
struct Node
{
    int data;
    struct Node* left;
    struct Node* right;
};
struct Node* createNode(int value)
{
    struct Node* newNode=(struct Node*)malloc(sizeof(struct Node));
    newNode->data=value;
    newNode->left=NULL;
    newNode->right=NULL;
    return newNode;
}
void insert_left(struct Node* parent,int value)
{
    parent->left=createNode(value);
}
void insert_right(struct Node* parent,int value)
{
    parent->right=createNode(value);
}
void inorder(struct Node* root)
{
    if(root==NULL)
      return NULL;
    inorder(root->left);
    printf("%d ",root->data);
    inorder(root->right);
}
void preorder(struct Node* root)
{

    if(root==NULL)
      return NULL;
    printf("%d ",root->data);
    preorder(root->left);

    preorder(root->right);
}
void postorder(struct Node* root)
{
    if(root==NULL)
        return NULL;
    postorder(root->left);
    postorder(root->right);
    printf("%d ",root->data);
}
int main()
{
    struct Node* root=createNode(1);
    insert_left(root,2);
    insert_right(root,3);
    insert_left(root->left,4);
    insert_right(root->left,5);
    printf("tree preorder:");
    preorder(root);
    printf("\ntree inorder:");
    inorder(root);
    printf("\ntree postorder:");
    postorder(root);
    return 0;


}
