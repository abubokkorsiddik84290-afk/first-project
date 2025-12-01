#include<stdio.h>
int main()
{

    int a[]={1,2,3,4,5,6,7,8,9};
    int n=sizeof(a)/sizeof(a[0]);
    int low=0,mid,high=n-1;
    int value;
    printf(" enter your searching value:");
    scanf("%d",&value);
    mid=(low+high)/2;
    while(low<=high)
    {
        if(a[mid]==value)
        {
            printf("get value=%d and pos=%d",value,mid+1);
            break;
        }
        else if(a[mid]>value)
        {
            high=mid-1;
        }
        else{
            low=mid+1;
        }
        mid=(low+high)/2;
    }
    if(low>high){
        printf("the value is not found!");
    }
    return 0;
}
