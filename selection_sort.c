#include<stdio.h>
void selection_sort(int arr[],int n)
{
    int i,j,min_index,temp;
    for(i=0;i<n-1;i++)
    {
         min_index = i;
        for(j=i+1;j<n;j++)
        {

            if(arr[j]<arr[min_index])
            {
                min_index = j;
            }

        }
        if(min_index !=i)
        {
            temp = arr[min_index];
            arr[min_index] = arr[i];
            arr[i]=temp;
        }
    }
}
void print_array(int arr[],int n)
{
    for(int i=0;i<n;i++)
    {
        printf("%d ",arr[i]);
    }
    printf("\n");
}
int main()
{
    int arr[]={64,25,12,22,11};
    int n=sizeof(arr)/sizeof(arr[0]);
    printf("orginal array:");
    print_array(arr,n);
    selection_sort(arr,n);
    printf("sorted array:");
    print_array(arr,n);
    return 0;
}
