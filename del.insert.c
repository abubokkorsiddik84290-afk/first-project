#include<stdio.h>
int main()
{
    int i,n,value,arr[20],pos;
    printf("Enter the array size:");
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    printf("Enter the value:");
    scanf("%d",&value);
    printf("Enter the position:");
    scanf("%d",&pos);
    //for(i=pos;i<n-1;i++)
    //{
       // arr[i] = arr[i+1];
    //}
    arr[pos-1] = value;
    for(i=0;i<n;i++)
    {
        printf("%d\n",arr[i]);
    }
    return 0;
}
