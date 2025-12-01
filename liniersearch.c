#include<stdio.h>
int main()
{
    int i,n;
    printf("enter the array size:");
    scanf("%d",&n);
    int a[n];
    printf("enter the element if the array:\n");
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    int value;
    printf("enter the value you want to search:");
    scanf("%d",&value);
    for(i=0;i<n;i++)
    {
        if(value == a[i]);
        {
            printf("get the value:");
            break;
        }
    }
    return 0;

}
