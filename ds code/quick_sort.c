#include<stdio.h>
void quick(int a[],int p,int r)
{
    int i=p-1;
    int x=a[r];
    for(int j=p;j<r;j++)
    {
        if(a[j]<=x)
        {
            i++;
            int temp=a[i];
            a[i]=a[j];
            a[j]=temp;
        }
    }
    int temp1=a[i+1];
    a[i+1]=a[r];
    a[r]=temp1;

    for(int i=0;i<7;i++)
    {
        printf("%d ",a[i]);
    }

}
int main()
{
    int a[7]={3,6,1,8,9,0,4};
    printf("the sorted array:");
    quick(a,0,6);


    return 0;
}
