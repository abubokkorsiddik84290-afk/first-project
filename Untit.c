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
  void in_left(struct Node* parent,int value)
{
    parent->left=createNode(value);

}
void in_right(struct Node* parent,int value)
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
void preorder(struct Node* root)
{
    if(root==NULL)
        return;
    printf("%d ",root->data);
    preorder(root->left);
    preorder(root->right);
}
void postorder(struct Node* root)
{
    if(root==NULL)
        return;
    postorder(root->left);
    postorder(root->right);
    printf("%d ",root->data);
}
int main()
{
    struct Node* root=createNode(1);
    in_left(root,2);
    in_right(root,3);
    in_left(root->left,4);
    in_right(root->left,5);
    printf("preorder:\n");
    preorder(root);
    printf("postorder:\n");
    postorder(root);
    printf("inorder:\n");
    inorder(root);
    return 0;

}
