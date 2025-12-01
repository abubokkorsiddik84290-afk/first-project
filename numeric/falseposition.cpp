#include<iostream>
using namespace std;
float f(float x)
{
    return 2*x*x*x-2*x-5;;
}
int main()
{
    float a,b;
     float mid,pre_mid;
    cout<<"enter a and b value:";
    cin>>a>>b;
    while(1)
    {
        if(f(a)*f(b)<0)
        {
            cout<<"valid"<<endl;
            cout<<"root lies between:"<<a<<" and "<<b<<endl;
            break;
        }
        else
        {
            cout<<"not valid"<<endl;
            cout<<"enter vaalid root:";
            cin>>a>>b;
        }
    }
    int i=1;
    while(i)
    {

        mid=(a*f(b)-b*f(a))/(f(b)-f(a));
        cout<<"x"<<i<<"="<<mid<<endl;
        if(f(a)*f(mid)<0)
        {
            b=mid;
        }
        else
        {
            a=mid;
        }
        if(i>1)
        {
            if(abs(pre_mid-mid)<0.0001)
            break;
        }
        i++;
        pre_mid=mid;
    }
    return 0;
}

