#include<stdio.h>
#include<stdlib.h>
#define SIZE 5
int stack[SIZE];
int top=-1;
void push(int value)
{
    if(top==SIZE-1)
    {
        printf("no space!");

    }
    else
    {
        top++;
        stack[top]=value;
        printf("successfully inserted=%d\n",value);
    }
}
int pop()
{
    if(top==-1)
    {
        printf("empty stack!");
    }
    else
    {
        int val=stack[top];
        top--;
        return val;
    }
}
int main()
{
    push(20);
    push(30);
    push(40);
    printf("%d\n",pop());
    push(50);
    return 0;
}
