#include<iostream>
#include<string>
#include<algorithm>
using namespace std;
int main()
{
    string s;
    cin>>s;
    int count1=0,count2=0;
    for(int i=0; i<s.size(); i++)
    {
        if(isupper(s[i]))
        {
            count1++;
        }
        else
        {
            count2++;
        }
    }
    if(count1>count2)
    {
        transform(s.begin(),s.end(),s.begin(),::toupper);
        cout<<s<<endl;
    }
    else if(count1==count2)
    {
        transform(s.begin(),s.end(),s.begin(),::tolower);
        cout<<s<<endl;

    }
    else
    {
        transform(s.begin(),s.end(),s.begin(),::tolower);
        cout<<s<<endl;
    }
    return 0;
}
