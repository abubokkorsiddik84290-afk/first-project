#include<stdio.h>
void merging(int a[],int n1,int b[],int n2)
{
    int i,j,k=0;
    int c[n1+n2];
    for(i=0,j=0;i<n1,j<n2;)
    {
        if(a[i]<=b[j])
        {
            c[k]=a[i];
            k++;
            i++;
        }
        else{
            c[k]=b[j];
            k++;
            j++;
        }
    }
    if(i<n1)
    {
        for(i=i;i<n1;i++)
        {
            c[k]=a[i];
            k++;
        }
    }
    if(j<n2)
    {
        for(j=j;j<n2;j++)
        {
            c[k]=b[j];
            k++;
        }
    }
    for(i=0;i<n1+n2;i++)
    {
        printf("%d ",c[i]);
    }

}
int main()
{
    int a[]={1,3,5,7,9};
    int n1=sizeof(a)/sizeof(a[0]);
    int b[]={2,4,6,8};
    int n2=sizeof(b)/sizeof(b[0]);
    printf("the sorted aray:");
    merging(a,n1,b,n2);
    return 0;
}

