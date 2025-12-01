#include<bits/stdc++.h>
using namespace std;
int main()
{
    string s,p;
    cin>>s;
    cin>>p;
    for(int i=0; i<s.size(); i++)
    {
        char s1=tolower(s[i]);
        char p1=tolower(p[i]);
        if(s1<p1)
        {
            cout<<"-1"<<endl;
            return 0;
        }
        if(s1>p1)
        {
            cout<<"1"<<endl;
            return 0;
        }
    }

cout<<"0"<<endl;

}
