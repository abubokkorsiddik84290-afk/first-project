#include<iostream>
using namespace std;
int main()
{
    long int k,n,w,sum=0,p;
    cin>>k>>n>>w;
    for(int i=1; i<=w; i++)
    {
        sum +=(i*k);
    }
    if(sum>n){
    p = sum-n;
    cout<<p<<endl;
    }
    else
    {
     cout<<0<<endl;
    }
    return 0;
}
