#include<iostream>
using namespace std;
int main()
{
    int n,count1=0;
    cin>>n;
    while(n--)
    {
        int a;
        cin>>a;
        if(a==1){
           count1++;
           }
    }
    if(count1>=1)
    {
        cout<<"HARD"<<endl;
    }
    else
    {
        cout<<"EASY"<<endl;
    }
    return 0;
}
