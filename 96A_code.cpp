#include<iostream>
using namespace std;
int main()
{
    string s;
    cin>>s;
    int sum=0;
    for(int i=0; i<s.size(); i++)
    {
        if(s[i]=='0')
        {
            sum+=1;
        }
    }
    if(sum>=7)
    {
        cout<<"YES"<<endl;
    }
    else
    {
        cout<<"NO"<<endl;
    }
    return 0;
}
