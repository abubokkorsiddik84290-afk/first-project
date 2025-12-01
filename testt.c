#include<stdio.h>
#include<stdlib.h>
struct Node{
int data;
struct Node* next;
};
int main()
{
    struct Node* head = (struct Node*) malloc (sizeof(struct Node));
    head ->data = 10;
    head ->next = (struct Node*) malloc (sizeof(struct Node));
    head ->next ->data = 20;
    head ->next = (struct Node*) malloc (sizeof(struct Node));
     head ->next ->next ->data = 30;
    head ->next ->next = NULL;
    struct Node* temp = head;
    while(temp != NULL){
        printf("%d ->",temp ->data);
        temp = temp ->next;
    }
    printf("Null");
    return 0;
}
