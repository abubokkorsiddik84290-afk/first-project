#include<stdio.h>
int main()
{
    int n,i;
    printf("Enter the size of the array:");
    scanf("%d",&n);
    int a[n];
    printf("Enter the element of the array:\n");
    for(i=0;i<n;i++)
    scanf("%d",&a[i]);
    int value,pos;
    printf("enter the value:");
    scanf("%d",&value);
    printf("enter the position:");
    scanf("%d",&pos);
    for(i=n;i>=pos;i--)
    {
        a[i]=a[i-1];
    }
    a[pos-1]=value;
    printf("print the asserting value:\n");
    for(i=0;i<=n;i++)
    {
        printf("%d\n",a[i]);
    }
    int j,temp;
    for(i=0;i<=n;i++)
    {
        for(j=i+1;j<=n;j++)
        {
            if(a[i]>a[j])
            {
                temp = a[j];
                a[j] = a[i];
                a[i] = temp;
            }
        }
    }
    printf("print the sorting array:\n");
    for(i=0;i<=n;i++)
    {
        printf("%d\n",a[i]);
    }
    return 0;
}
