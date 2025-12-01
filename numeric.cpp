#include<iostream>
using namespace std;

float f(float x)
{
    return x*x*x-x-1;
}
int main()
{
    float a,b;
    float mid;
    cout<<"enter root: ";
    cin>>a>>b;
    while(1)
    {
        if(f(a)*f(b)<0)
        {
            cout<<"root lies between :"<<a<<" and "<<b<<endl;
            break;
        }
        else
        {
            cout<<"not valid"<<endl;
            cout<<"enter valid root:"<<endl;
            cin>>a>>b;
        }
    }
    int i=1;
    while(i)
    { cout<<"Iteration "<<i<<": "<<endl;

        cout<<"root lies between :"<<a<<" and "<<b<<endl;

         mid=(a+b)/2.0;
        cout<<"x"<<i<<"= "<<mid<<endl;

        float pre_mid;

        if(f(a)*f(mid)<0)
        {
            b=mid;
        }
        else
            a=mid;
        if(i>1)
        {
            if(abs(pre_mid-mid)<0.00001)
                break;
        }
        pre_mid=mid;
        i++;
    }
    cout<<"Root is = "<<mid<<endl;
}
