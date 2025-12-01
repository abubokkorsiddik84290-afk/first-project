#include<stdio.h>
int main()
{
    int n,i,value,arr[10],pos;
    printf("Enter the arrau size:");
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    printf("enter the value you inserting:");
    scanf("%d",&value);
    printf("enter the position:");
    scanf("%d",&pos);
    for(i=n;i>=pos;i--)
    {
        arr[i]=arr[i-1];
    }
    arr[pos-1] = value;
    for(i=0;i<=n;i++)
    {
        printf("%d\n",arr[i]);
    }
    return 0;

}
