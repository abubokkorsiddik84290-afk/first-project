#include<stdio.h>
void swaping(int *p1,int *p2)
{
     int temp;
    temp=*p1;
    *p1=*p2;
    *p2=temp;

}
int main()
{
    int x=10,y=20;
    int *p1,*p2;
    p1=&x;
    printf("value = %d\n",x);
    printf("address = %u\n",&x);
    printf("address = %u\n",p1);
    printf("x = %d\n",*p1);


    p2=&y;
    printf("y = %d\n",*p2);
    int sum = *p1 + *p2;
    printf("the summation  = %d\n",sum);
    printf("before swaping x=%d , y=%d\n",*p1,*p2);
    swaping(&x,&y);

    printf("after swaping  x=%d  ,y=%d\n",*p1,*p2);

    int a[5]={10,20,30,40,50};
    int *pt;
    pt = &a;
    for(int i=0;i<5;i++)
    {
        printf("value[%d]=%d\n",i+1,*pt);
        pt++;
    }
    return 0;
}
