#include<stdio.h>
int main()
{
    int n,a=0,b=1,next;
    printf("Enter the numbers the terms:");
    scanf("%d",&n);
    printf("Fibonacci series:\n");
    for(int i=1;i<=n;i++)
    {
        printf("%d\n",a);
        next = a+b;
        a=b;
        b=next;
    }
    return 0;
}
