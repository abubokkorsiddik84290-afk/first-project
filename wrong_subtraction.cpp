#include<iostream>
using namespace std;
int main()
{
    long int n,k;
    cin>>n>>k;
    int result;
    for(int i=1;i<=k;i++)
    {
        if(n%10==0)
        {
            n=n/10;
        }
        else{
            n=n-1;
        }
    }
    cout<<n<<endl;
    return 0;
}
