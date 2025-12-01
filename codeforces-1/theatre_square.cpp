#include<iostream>
using namespace std;
int main()
{
   long long int n,m,a;
    cin>>n>>m>>a;
    long long int l,k;

    if(n%a==0)
    {
    l=n/a;
    }
    else
    {
      l=(n/a)+1;
    }
    if(m%a==0)
    {
    k=m/a;
    }
    else
    {
      k=(m/a)+1;
    }
    long long int t=l*k;
    cout<<t<<endl;

    return 0;
}
