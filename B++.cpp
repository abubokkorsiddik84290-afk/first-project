#include<iostream>
using namespace std;
int main()
{
    int n,x=0;
    cin>>n;
    while(n--)
    {
        string statement;
        cin>>statement;
        if(statement=="x++"||statement=="++x" || statement=="++X")
        {
            x+=1;
        }
        else
            x-=1;

    }
    cout<<x<<endl;
}
