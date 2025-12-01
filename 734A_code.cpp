#include<iostream>
#include<string>
using namespace std;
int main()
{
    int n ,count1=0,count2=0;
    cin>>n;
    string s;
    cin>>s;
    for(int i=0;i<s.size();i++)
    {
        if(s[i]=='A')
        {
            count1+=1;
        }
        else
        {
            count2+=1;
        }
    }
    if(count1>count2)
    {
        cout<<"Anton"<<endl;
    }
    else if(count1==count2)
    {
        cout<<"Friendship"<<endl;
    }
    else
    {
        cout<<"Danik"<<endl;
    }
    return 0;
}
