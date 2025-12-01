#include<stdio.h>
#include<stdlib.h>
struct Node{
int data;
struct Node* next;
};
struct Node* createNode(int value)
{
    struct Node* newNode=(struct Node*)malloc(sizeof(struct Node));
    newNode->data=value;
    newNode->next=NULL;
    return newNode;
};
void print_value(struct Node* head)
{
    struct Node* temp=head;
    while(temp!=NULL)
    {
        printf("%d->",temp->data);
        temp=temp->next;
    }
    printf("NULL\n");
}
struct Node* delete_value(struct Node* head,int value)
{
    if(head==NULL)
        return NULL;

    if(head->data==value)
    {
      struct Node* temp=head;
      head=head->next;
      free(temp);
      return head;
    }

    struct Node* current=head;
    while(current->next!=NULL && current ->next->data!=value){
        current=current->next;}

    struct Node* temp=current->next;
    current->next=current->next->next;
    free(temp);
    return head;
};
int main()
{
    struct Node* head=createNode(10);
    head->next=createNode(20);
    head->next->next=createNode(30);
    print_value(head);
    head=delete_value(head,20);
    printf("\n After deleting the value\n");
    print_value(head);
    return 0;
}
