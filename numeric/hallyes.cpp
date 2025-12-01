#include<iostream>
using namespace std;
float f(float x)
{
    return x*x*x-x-1;
}
float g(float x)
{
    return 3*x*x-1;
}
float r(float x)
{
    return 6*x;
}
int main()
{
    float a,b;
    cout<<"enter the a and b value:";
    cin>>a>>b;
    while(1)
    {
        if(f(a)* f(b)<0)

        {
            cout<<"root lies between:"<<a<<" and "<<b<<endl;
            break;
        }
        else
        {
            cout<<"not valid"<<endl;
            cout<<"enter valid value:";
            cin>>a>>b;
        }
    }
    float mid;
    float pre_mid;
    mid=(a+b)/2.0;
    int i=1;
    while(i)
    {
        mid=mid-(2*f(mid)*g(mid))/(2*g(mid)*g(mid)-f(mid)*r(mid));
        cout<<"x"<<i<<"="<<mid<<endl;
        if(i>1)
        {
            if(abs(pre_mid-mid)<=0.0001)
            {
                break;
            }
        }
        i++;
        pre_mid=mid;


    }
    return 0;
}

