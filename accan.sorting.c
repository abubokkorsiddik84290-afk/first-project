#include<stdio.h>
int main()
{
    int i,j,arr[]={2,6,8,9,0,5,6,3,1,8,0,6,3},len,temp;
    len = sizeof(arr)/sizeof(arr[0]);
    printf("The lenght of the array:%d\n",len);
    for(i=0;i<len;i++)
    {
        for(j=i+1;j<len;j++)
        {
            if(arr[i]>arr[j])
            {
                temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
    printf("The acccending order of the array:\n");
    for(i=0;i<len;i++)
    {
        printf("%d ",arr[i]);
    }



    for(i=0;i<len;i++)
    {
        for(j=i+1;j<len;j++)
        {
            if(arr[i]<arr[j])
            {
                temp = arr[i];
                arr[i] = arr[j];
                arr[j] = temp;
            }
        }
    }
    printf("\nThe descanding order of the array:\n");
    for(i=0;i<len;i++)
    {
        printf("%d ",arr[i]);
    }
    return 0;
}
