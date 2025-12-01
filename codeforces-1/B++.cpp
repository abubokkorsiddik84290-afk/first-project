#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    int X=0;
    while(n--)
    {
        string k;
        cin>>k;
        if(k=="++X" || k=="X++")
        {
            X+=1;
        }
        else
        {
            X-=1;
        }
    }
    cout<<X<<endl;
    return 0;
}
