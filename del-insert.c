#include<stdio.h>
int main()
{
    int i,n,arr[100],value,pos;
    printf("Enter the array size:");
    scanf("%d",&n);
    for (i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    printf("Enter the value:");
    scanf("%d",&value);
    printf("Enter the position:");
    scanf("%d",&pos);
    arr[pos-1] = value;
    for(i=0;i<n;i++)
    {
        printf("%d\n",arr[i]);
    }
    return 0;
}
