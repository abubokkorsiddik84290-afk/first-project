#include<stdio.h>
int main()
{
    int i,position,n,num,array[100];
    printf("Enter the size of the array:");
    scanf("%d",&n);
    printf("Enter the value of the array:\n");
    for(i=0;i<n;i++)
    {
        scanf("%d",&array[i]);
    }
    printf("Enter the position you want to insert:");
    scanf("%d",&position);
    printf("Enter the iserting value:");
    scanf("%d",&num);
    for (i=n;i>=position;i--)
    {
        array[i] = array[i-1];
    }
    array[position-1] = num;
    for (i=0;i<=n;i++)
    {
        printf("%d\n",&array[i]);
    }

    return 0;
}

