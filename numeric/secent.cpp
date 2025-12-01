#include<iostream>
using namespace std;
float f(float x)
{
    return x*x*x-2*x-5;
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
            break;
        }
        else{
            cout<<"not valid value:"<<endl;
            cout<<"enter the valid value:";
            cin>>a>>b;
        }
    }
    float mid,pre_mid;
    //mid=(a+b)/2.0;
    int i=1;
    while(i)
    {
        mid=(a*f(b)-b*f(a))/(f(b)-f(a));
        cout<<"iteration"<<i<<" = "<<mid<<endl;
        a=b;
        b=mid;
        if(i>1)
        {
            if(abs(pre_mid-mid)<0.0001)
            {
                break;
            }

        }
        i++;
        pre_mid=mid;
    }
    return 0;
}
