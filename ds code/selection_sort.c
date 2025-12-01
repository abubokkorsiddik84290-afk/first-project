#include<stdio.h>

void selection_sort(int arr[],int n)
{
    int i,j,tenp;
    for(i=0;i<n-1;i++)
    {
        int min=i;
        for(j=i+1;j<n;j++)
        {
            if(arr[min]>arr[j])
            {
                min=j;
            }
        }
        if(min!=i)
        {
           int  temp=arr[i];
            arr[i]=arr[min];
            arr[min]=temp;
        }
    }
}
void print(int arr[],int n)
{
    for(int i=0;i<n;i++)
    {
        printf("%d ",arr[i]);
    }
    printf("\n");
}
int main()
{
    int arr[]={1,3,6,9,4,2,0,8};
    int n=sizeof(arr)/sizeof(arr[0]);
    printf("orginal array:");
    print(arr,n);
    printf("the sorted array:");
    selection_sort(arr,n);
    print(arr,n);
    return 0;
}
