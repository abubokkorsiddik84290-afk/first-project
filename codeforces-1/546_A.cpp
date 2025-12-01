#include<iostream>
using namespace std;
int main()
{
    int k,n,w;
    cin>>k>>n>>w;
    int total=0;
    for(int i=1;i<=w;i++)
    {
        total+=(i*k);
    }
    if(total>n)
    {
        int b=total-n;
        cout<<b<<endl;
    }
    else{
        cout<<0<<endl;
    }
    return 0;
}
