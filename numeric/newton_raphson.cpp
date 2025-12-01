#include<iostream>
using namespace std;
float f(float x)
{
    return x*x*x+2*x-2;
}
float g(float x)
{
    return 3*x*x+2;
}
int main()
{
    float a,b;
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
        else{
            cout<<"not valid value:"<<endl;
            cout<<"enter the valid value:";
            cin>>a>>b;
        }
    }
    float mid=(a+b)/2.0;
    float pre_mid;
     mid=mid-(f(mid)/g(mid));
    int i=1;
    while(i)
    {
        mid=pre_mid-(f(mid)/g(mid));
        cout<<"x"<<i<<"="<<mid<<endl;
        if(i>1){
            if(abs(pre_mid-mid)<0.0001)

            break;
        }
        i++;
        pre_mid=mid;

    }
    return 0;
}
