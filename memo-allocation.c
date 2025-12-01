#include<stdio.h>
int main()
{
    int *p1,*p2;
   // p1=(int *)malloc(5*sizeof(int));
    p2=(int *)calloc(5,sizeof(int));
    if(p2=NULL)
    {
        printf("memory not allocation\n");
    }
    else{
        printf("memory allocated successful\n");
        p2=realloc(p2,30);
        printf("new memory allocated\n");
        free(p2);
        printf("memory de-allocated\n");
    }
    return 0;
}
