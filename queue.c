#include<stdio.h>
#define CAPACITY 3
int queue[CAPACITY];
int front=-1,rear=-1;
void enqueue(int x)
{
    if(rear==CAPACITY-1)
    {
        printf("queue is full\n");
    }
        front=0;
        rear++;
        queue[rear]=x;
        printf("successfully addaed=%d\n",x);

}
void dequeue()
{
    if(front==-1 || front>rear)
    {
        printf("empty stack\n");
    }
    printf("delete =%d\n",queue[front]);
    front++;
}
int main()
{
    enqueue(10);
    enqueue(20);
    dequeue();
    dequeue();
    enqueue(30);
    enqueue(40);
    return 0;


    return 0;
}
