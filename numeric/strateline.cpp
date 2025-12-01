#include<iostream>
using namespace std;
int main()
{
    int x[5]={1,2,3,4,5};
    int y[5]={6,7,8,9,5};
    int sum1=0,sum2=0,sum3=0,sum4=0;
    for(int i=0;i<5;i++)//for summation of x
    {
        sum1+=x[i];
    }
    for(int j=0;j<5;j++)//for summation of y
    {
        sum2+=y[j];
    }
    for(int k=0;k<5;k++)//for summation of x and y
    {
        sum3+=(x[k]*y[k]);
    }
    for(int i=0;i<5;i++)//for summation of x*x
    {
       sum4+=x[i]*x[i];
    }
    cout<<sum2<<" = "<<sum1<<"a"<<" + "<<"b"<<endl;
    cout<<sum3<<" = "<<sum4<<"a"<<" + "<<sum1<<"b"<<endl;
}
