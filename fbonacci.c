#include<stdio.h>
int main()
{
    int i,n;
    printf("how many fibonacci num you want to see:");
    scanf("%d",&n);
    int num[n];
    num[0]=0,num[1]=1;
    for(i=2;i<n;i++)
    {
        num[i] = num[i-1] + num[i-2];
    }
    for(i=0;i<n;i++)
    {
        printf("%d\n",num[i]);
    }
    return 0;
}
