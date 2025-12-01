#include<stdio.h>
#define SIZE 3
int queue[SIZE];
int front=-1,rear=-1;
void enqueue(int value)
{
    if(rear==SIZE-1 || front>rear)
    {
        printf(" full");
    }
    else
    {
        front=0;
        rear++;
        queue[rear]=value;
        printf("successfully added=%d\n",value);
    }
}
int dequeue()
{
    if(front==-1)
    {
        printf("empty!");
    }
    else{
    int val= queue[front];
    front++;
    return val;}

}
int main()
{
    enqueue(10);
    enqueue(20);
    enqueue(30);
    enqueue(40);
    printf("delete value =%d\n",dequeue());
    return 0;
}
