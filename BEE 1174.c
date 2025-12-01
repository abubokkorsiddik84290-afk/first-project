#include<stdio.h>
int main()
{
    int i;
    float A[10];
    for(i=0;i<10;i++)
    {
        scanf("%f",&A[i]);
    }
    for(i=0;i<10;i++)
    {
        if(A[i]>10)
            continue;
        else
        {
            printf("A[%d] = %.1f\n",i,A[i]);
        }
    }
    return 0;
}
