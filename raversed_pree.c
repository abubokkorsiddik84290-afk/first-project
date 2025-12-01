#include<stdio.h>
typedef struct node Node;
struct node()
{
    int data;
    int left;
    int right;
    Node *node;
};
void pre_order(Node *node)
{
    printf("data = %d\n",node->data);
    if(node->left!=NULL)
    {
        pre_order(node->left);
    }
    if(node->right !=NULL)
    {
        pre_order(node->right);
    }
}
int main()
{
    Node *root = create_tree();
    pre_order(root);
    printf("\n");
    return 0;
}
