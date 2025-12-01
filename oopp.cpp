#include<bits/stdc++.h>
using namespace std;
int main()
{
    int n,g=0;
    cin>>n;
    for(int i=0,x;i<n;i++)
    {
        cin>>x;
        g=__gcd(g,x);
    }
    cout<<g<<endl;
    return 0;
}



