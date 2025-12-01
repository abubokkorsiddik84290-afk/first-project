#include<iostream>
using namespace std;
float f(float x,float y)
{
    return x+y;
}
float g(float x,float y)
{
    return x*x+y;
}
int main()
{
    float h,k;
    int p;
    cout<<"enter the interval: ";
    cin>>p;
    cout<<"find the value :";
    cin>>k;
    h=k/p;
    float x[p+1];
    x[0]=0;
    for(int i=1;i<p+1;i++)
    {
        x[i]=x[i-1]+h;
    }
    float y[p+1];
    y[0]=1;
   for(int j=0;j<p;j++)
   {
       y[j+1]=y[j]+h*f(x[j],y[j]);
   }
   float z[p+1];
   z[0]=0;
   for(int i=0;i<p+1;i++)
   {
      z[i+1]=y[i]+(h/2.0)*(g(x[i],y[i])+ g(x[i+1],y[i+1]));
   }
   for(int i=1;i<p+1;i++)
   {
       cout<<z[i]<<endl;
   }

    return 0;
}



