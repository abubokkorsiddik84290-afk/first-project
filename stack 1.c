#include<stdio.h>
#define CAPACITY 3
int stack[CAPACITY];
int top=-1;
void push(int x)
{
    if(top<CAPACITY-1)
    {
        top = top+1;
        stack[top] = x;
        printf("successfully added item :%d\n",x);
    }
    else
    {
        printf("stack has no capacity\n");
    }
}
int pop()
{
    if(top>=0)
    {
        int val =stack[top];
        top = top-1;
        return val;
    }
    else
    printf("stack has empty\n");
   // return -1;
}
int peek()
{
    if(top>=0)
    {
        return stack[top];
    }
    else
    printf("stack has empty\n");
    //return -1;
}
int main()
{
    printf("implement my stack in c \n");
    pop();
    push(10);
    push(20);
    push(30);
    push(40);
    printf("top of the stack:%d\n",peek());
    printf("top of the stack:%d\n",pop());
     printf("top of the stack:%d\n",pop());
     push(50);
     push(90);
     push(60);
     printf("top of the stack:%d\n",peek());
     printf("top of the stack:%d\n",pop());
     printf("top of the stack:%d\n",peek());


    return 0;
}
