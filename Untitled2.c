#include<stdio.h>
int main()
{
    int arr[]={1,9,7,0,5,2};
    int n=sizeof(arr)/sizeof(arr[0]);
    int i,j,max,temp;
    for(i=n-1;i>=0;i--)
    {
        max=i;
        for(j=i-1;j>=0;j--)
        {
            if(arr[max]<arr[j])
            {
                max=j;
            }
        }
        if(max!=i)
        {
            temp=arr[i];
            arr[i]=arr[max];
            arr[max]=temp;
        }
    }
    for(i=0;i<n;i++)
    {
        printf("%d ",arr[i]);
    }
}
