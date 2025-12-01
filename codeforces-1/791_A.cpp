#include<iostream>
using namespace std;
int main()
{
    int a,b;
    cin>>a>>b;
    int i=1,sum=0;
    while(i)
    {
        a=a*3;
        b=b*2;
        sum+=1;
        if(a>b)
        {
            cout<<sum<<endl;
            break;
        }
        i++;
    }
    return 0;
}
