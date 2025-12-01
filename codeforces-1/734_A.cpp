#include<iostream>
using namespace std;
int main()
{
    int n;
    cin>>n;
    string s;
    cin>>s;
    int len=s.length();
    int count1=0,count2=0;
    for(int i=0;i<len;i++)
    {
        if('A'==s[i])
        {
           count1+=1;
        }
        else{
            count2+=1;
        }
    }
    if(count1>count2)
    {
        cout<<"Anton" <<endl;
    }
    else if(count2>count1)
    {
        cout<<"Danik"<<endl;
    }
    else{
        cout<<"Friendship"<<endl;
    }
    return 0;
}
