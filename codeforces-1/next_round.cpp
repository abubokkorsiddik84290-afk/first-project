#include<iostream>
using namespace std;
int main()
{
    int n,k;
    cin>>n>>k;
    int a[n],sum=0;
    for(int i=0;i<n;i++)
    {
        cin>>a[i];
    }
    for(int j=0;j<n;j++)
    {
            if(a[j]>0 && a[j]>=a[k-1])
        {
            sum+=1;
        }
    }
    cout<<sum<<endl;

    return 0;
}
