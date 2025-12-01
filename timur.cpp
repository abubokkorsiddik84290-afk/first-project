#include<iostream>
using namespace std;
int main()
{
    int t;
    cin>>t;
    while(t--)
    {
        int n;
        cin>>n;
        string s;
        cin>>s;
       int T=0,i=0,m=0,u=0,r=0;
        for(int j=0; j<n; j++)
        {
            if(s[j]=='T')
                T++;
            if(s[j]=='i')
                i++;
            if(s[j]=='m')
                m++;
            if(s[j]=='u')
                u++;
            if(s[j]=='r')
                r++;
        }
        if(T==1&&i==1&&m==1&&u==1&&r==1)
            cout<<"YES"<<endl;
        else
            cout<<"NO"<<endl;

    }
}
