#include<iostream>
using namespace std;
int main()
{
    long int x;
    cin>>x;
    long int sum=0;
        if(x>=5)
        {
            long int l=x/5;
            sum+=l;
            x=x-l*5;
        }
        if(x==4)
        {
            sum+=1;
        }
        if(x==3)
        {
            sum+=1;
        }
        if(x==2)
        {
            sum+=1;
        }
        if(x==1)
        {
         sum+=1;
        }

    cout<<sum<<endl;
    return 0;
}
