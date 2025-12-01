#include<iostream>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int x,y,n,k;
        cin>>x>>y>>n;
        int p = n-y;
        int m = p/x;
        k = x*m +y;
        cout<<k<<endl;

    }



}
