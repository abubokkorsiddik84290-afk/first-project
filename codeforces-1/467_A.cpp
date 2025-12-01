#include<iostream>
using namespace std;
int main()
{
    int n,p,q,count1=0;
    cin>>n;
    while(n--)
    {
        cin>>p>>q;
        if(q-p>=2)
        {
            count1++;
        }
    }
    cout<<count1<<endl;
    return 0;
}
