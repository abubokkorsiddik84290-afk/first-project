#include<stdio.h>
int main()
{
    int i,n,value,arr[20],pos=-1;
    printf("Enter the size of the array(upto 20):");
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    printf("Enter the value you want to see:");
    scanf("%d",&value);
    for(i=0;i<n;i++)
    {
        if(arr[i]==value)
        {
            pos=i+1;

        }
    }
    if(pos==-1)
    {
        printf("\n value is not found:%d",value);
    }
    else
    {
        printf("\n The value =%d found at %d position ",value,pos);
    }
    return 0;
}
