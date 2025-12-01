#include<iostream>
using namespace std;
float f(float x,float y)
{
    return x+y;
}
int main()
{
    float h,z;
    int p;
    cout<<"enter the interval: ";
    cin>>p;
    cout<<"find the value :";
    cin>>z;
    h=z/p;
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
    for(int i=0;i<p+1;i++)
    {
        cout<<"y"<<i<<"= "<<y[i]<<endl;
    }

    return 0;
}


