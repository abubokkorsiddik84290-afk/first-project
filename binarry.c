#include<stdio.h>
int main()
{
    int n,i,a,low,high,mid;
    printf("Enter the array size:");
    scanf("%d",&n);
    int arr[n];
    printf("Enter thwe array in sorted manner:\n");
    for(i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);
    }
    printf("Enter the searcing value:");
    scanf("%d",&a);
    low=0;
    high=n-1;
    mid=(low + high)/2;
    while(low<=high)
    {
        if(arr[mid]>a)
        {
            high=mid-1;
        }
        else if(arr[mid]==a)
        {
            printf("%d value found at %d position:",a,mid+1);
            break;
        }
        else

         low=mid+1;
         mid=(low+high)/2;

    }
    if(low>high)
    {
        printf("The value is not found");
    }
    return 0;
}
