#include<stdio.h>
#define CAPACITY 3
int stack[CAPACITY];
int top=-1;
void push(int x)
{
    if(top<CAPACITY-1)
    {
        top+=1;
        stack[top]=x;
        printf("successfully added value =%d\n",x);
    }
    else
    {
        printf("no space\n");
    }
}
int pop()
{
    if(top>=0)
    {
        int val = stack[top];
        top-=1;
        return val;
    }
    else
    {
        printf("empty stack\n");
    }
}
int main()
{
     printf("%d\n",pop());
    push(10);
    push(20);
    push(30);
    push(40);
    printf("%d\n",pop());
    push(50);
    return 0;
}
