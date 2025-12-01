#include<iostream>
using namespace std;
int main()
{
    int n,sum=0;
    cin>>n;
    while(n--)
    {
        int l,k,j;
        cin>>k>>l>>j;
        if((k==1&& l==1) || (k==1 && j==1)||(l==1 && j==1))

        {
         sum+=1;
        }
    }
    cout<<sum<<endl;
    return 0;
}
