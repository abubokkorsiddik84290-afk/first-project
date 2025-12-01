#include<stdio.h>
int main()
{
    int arr[]={1,8,5,0,4,3};
    int n=sizeof(arr)/sizeof(arr[0]);
    int i,j,min,temp;
    for(i=0;i<n-1;i++)
    {
        min=i;
        for(j=i+1;j<n;j++)
        {
            if(arr[min]>arr[j])
            {
                min=j;
            }
        }
        if(min!=i)

        {
            temp=arr[min];
            arr[min]=arr[i];
            arr[i]=temp;
        }
    }
    for(i=0;i<n;i++)
    {
        printf("%d ",arr[i]);
    }
}
