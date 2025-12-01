#include<iostream>
using namespace std;
int main()
{
    int n,a,sum=0;
    cin>>n;
    for(int i=0;i<n;i++)
    {
        cin>>a;
        if(a==1)
        {
            sum+=1;
        }
    }
    if(sum>0)
    {
        cout<<"HARD"<<endl;
    }
    else{
        cout<<"EASY"<<endl;
    }
    return 0;
}
