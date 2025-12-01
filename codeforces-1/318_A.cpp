#include<iostream>
using namespace std;
int main()
{
   long int n,k;
    cin>>n>>k;
    long int a[n],g=0;
    for(int i=1;i<=n;i++)
    {
        if(i%2!=0)
        {
            a[g]=i;
            g++;
        }
    }
    for(int j=2;j<=n;j++)
    {
                if(j%2==0)
        {
            a[g]=j;
            g++;
        }

    }
    cout<<a[k-1]<<endl;
    return 0;
}
