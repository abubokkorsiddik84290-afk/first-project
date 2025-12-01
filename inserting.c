#include<stdio.h>
int main()
{
    int i,pos,arr[10]={1,4,2,7,6,3,9,0,5},value;
    printf("Enter the position:");
    scanf("%d",&pos);
    printf("Enter the value you inserting:");
    scanf("%d",&value);
    for(i=9;i>=pos;i--)
    {
        arr[i]=arr[i-1];
    }
    arr[i-1] = value;
    for(i=0;i<10;i++)
    {
        printf("%d\n",arr[i]);
    }
    return 0;
}
