#include<stdio.h>
int main()
{
    int i,n,sum=0;
    printf("Enter a number:");
    scanf("%d",&n);
    int num[n];
    for(i=0;i<n;i++)
    {
        scanf("%d",&num[i]);
    }
    printf("The number is:\n");
    for(i=0;i<n;i++)
    {
        printf("%d\n",num[i]);
    }
    for(i=0;i<n;i++)
    {
        sum=sum+num[i];
    }
    printf("The sumaton is = %d\n",sum);
    float average;
    average = (float)sum/n;
    printf("The average is:%.2f\n",average);
    int max = num[0];
    for(i=1;i<n;i++)
    {
        if (max<num[i])
            max = num[i];
    }
    printf("The maxmum number is:%d\n",max);
    int min = num[0];
    for(i=1;i<n;i++)
    {
        if (min > num[i])
            min = num[i];
    }
    printf("The minimum number is:%d\n",min);


    return 0;
}
