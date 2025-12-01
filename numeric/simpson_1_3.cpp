#include<iostream>
using namespace std;
float f(float x)
{
    return 1/(1+x*x);
}
int main()
{
    float upper,lower,p,h,y,z,y1,z1;
    int interval;
    cout<<"enter upper limit:";
    cin>>upper;
    cout<<"enter lower limit:";
    cin>>lower;
    cout<<"enter interval:";
    cin>>interval;
    p=upper-lower;
    h=p/interval;
    float a[interval+1];
    a[0]=0;
    for(int i=1; i<interval+1; i++)
    {
        a[i]=a[i-1]+h;
    }
    y=(f(a[0])+f(a[6]))+4*(f(a[1])+f(a[3])+f(a[5]))+2*(f(a[2])+f(a[4]));
    z=(h/3.0)*y;
    cout<<"simpson 1/3 rule = "<<z<<endl;

    y1=(f(a[0])+f(a[6]))+3*(f(a[1])+f(a[2])+f(a[4])+f(a[5]))+2*(f(a[3]));
            z1=((h*3.0)/8.0)*y1;
            cout<<"simpson 3/8 rule = "<<z1<<endl;

            return 0;
}
