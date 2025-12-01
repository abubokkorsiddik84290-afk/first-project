#include<iostream>
using namespace std;
int main()
{
    long long int n;
    cin>>n;
    long long int count=0;
    while(n!=0)
    {
        int m=n%10;
        if(m==7||m==4)
        {
            count++;
        }
        n=n/10;

    }
    int flag=0;
    long long int temp=count;
    while(count!=0)
    {
        int r=count%10;
        count=count/10;

        if(r!=7&&r!=4)
        {
            flag=1;
            break;
        }
    }

    if(flag==1||temp==0)
        cout<<"NO"<<endl;
    else
        cout<<"YES"<<endl;
    return 0;
}
