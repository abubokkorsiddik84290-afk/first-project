#include<stdio.h>
int main()
{
    int i,n;
    printf("Enter the size of the aray:");
    scanf("%d",&n);
    int a[n];
    printf("enter the element of the array:\n");
    for(i=0;i<n;i++)
    {
        scanf("%d",&a[i]);
    }
    int j,temp;
    for(i=0;i<n;i++)
    {
        for(j=i+1;j<n;j++)
        {
            if(a[i]>a[j])
            {
                temp = a[j];
                a[j]=a[i];
                a[i] = temp;
            }
        }
    }
    printf("print the sorted manner of the array:\n");
    for(i=0;i<n;i++)
    {
        printf("%d\n",a[i]);
    }
    int value;
    printf("enter the value you want to search:");
    scanf("%d",&value);
    int low,high,mid;
    low=0;
    high =n-1;
    mid = (low+high)/2;
    while(low<=high)
    {
        mid = (low+high)/2;
        if(a[mid]>value)
        {
            high = mid-1;
        }
        else if(a[mid] == value)
        {
            printf(" %d get the value at %d position:",value,mid+1);
            break;
        }
        else{
            low = mid+1;
        }
        //mid = (low+high)/2;
    }
    if(low>high)
    {
        printf("not found the value:");
    }
    return 0;
}
