#include<stdio.h>
int main()
{
    int i,n,arr[20],j,a;
    printf("Enter the array size:");
    scanf("%d",&n);
    for(i=0;i<n;i++)
    {
        scanf("%d",&arr[i]);

    }
    for(i=0;i<n;i++)
    {
        for(j=n-1;j>=0;j--)
        {
          if(arr[i]>arr[j])
          {
              a=arr[i];
              arr[i] = arr[j];
              arr[j] = a;
          }
        }
    }
    printf("printing the array:\n");
    for(i=0;i<n;i++)
    {
        printf("%d ",arr[i]);
    }
    return 0;
}
