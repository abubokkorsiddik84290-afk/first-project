#include<stdio.h>
int main()
{
    int n,i,j,low,high,mid,value,temp;
    printf("enter the size of te array:");
    scanf("%d",&n);
    int arr[n];
    printf("enter the elememnt of the array:\n");
    for(i=0;i<n;i++)
    {
        scanf("%d ",&arr[i]);
    }

    // sorted the ascending order:
    for(i=0;i<n;i++)
    {
        for(j=i+1;j<n;j++)
        {
            if(arr[i]>arr[j])
            {
                temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
    printf("sorted manner of the arrray:\n");
    for(i=0;i<n;i++)
    {
        printf("%d ",arr[i]);
    }

    printf("enter the searching value:");
    scanf("%d",&value);

    //binary search:
    low = 0;
    high = n-1;
    mid = (low+high)/2;
    while(low<=high)
    {
        if(arr[mid]>value)
        {
            low = mid+1;
        }
        else if(arr[mid]==value)
        {
            printf("the value is %d found at %d position\n",value,mid+1);
        }
        else
        {
            high = mid-1;
        }
        mid = (low+high)/2;
    }
    if(low>high)
    {
        printf("the value is not found\n");
    }
    return 0;
}
