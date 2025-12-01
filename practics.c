#include<stdio.h>
#include<stdlib.h>
struct Node{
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
void in_left(struct Node* parent,int value)
{
    parent->left=createNode(value);
}
void in_right(struct Node*parent,int value)
{
    parent->right=createNode(value);
}
void inorder(struct Node* root)
{
    if(root==NULL)
        return;
    inorder(root->left);
    printf("%d ",root->data);
    inorder(root->right);
}
int main()
{
    struct Node* root=createNode(1);
    in_left(root,2);
    in_right(root,3);
    in_left(root->left,4);
    in_right(root->left,5);
    printf("inorder traversal:\n");
    inorder(root);
    return 0;
}
