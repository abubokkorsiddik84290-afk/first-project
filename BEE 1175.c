#include<stdio.h>
int main()
{
    int i,N[20],j,a;
    for(i=0;i<20;i++)
    {
        scanf("%d",&N[i]);
    }
    for(i=0;i<10;i++)
    {
      a=N[i];
      N[i]=N[20-(i+1)];
      N[20-(i+1)] = a;
    }
    for(i=0;i<20;i++)
    {
        printf("N[%d] = %d\n",i,N[i]);
    }
    return 0;
}
