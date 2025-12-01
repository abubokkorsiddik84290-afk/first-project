#include<iostream>
#include<algorithm>
using namespace std;
int main()
{
    string s;
    cin>>s;
    int len=s.size();
    int upper=0,lower=0;
    for(int i=0;i<len;i++)
    {
       if(isupper(s[i]))
       {
           upper+=1;
       }
       else
       {
           lower+=1;
       }
    }
    if(upper>lower)
    {
        transform(s.begin(),s.end(),s.begin(),::toupper);
        cout<<s<<endl;
    }
    else if(lower>upper)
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
