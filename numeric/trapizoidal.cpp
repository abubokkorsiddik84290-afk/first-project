#include<iostream>
using namespace std;
float f(float x)
{
    return 1/(1+x*x);
}
int main()
{
    float upper,lower,p,h,y,z;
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
    y=(f(a[0])+f(a[6]))/2.0+(f(a[1])+f(a[3])+f(a[5])+f(a[2])+f(a[4]));
    z=h*y;
    cout<<"trapizoidal rule = "<<z<<endl;


            return 0;
}
