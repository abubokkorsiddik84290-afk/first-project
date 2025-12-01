#include<iostream>
#include<string>
using namespace std;
void sum(int a,int b)
{
    int sum = a+b;
    cout<<"the summation is :"<<sum<<endl;
}
void sum(int a,int b,int c)
{
    int sum = a+b+c;
    cout<<"the summation is:"<<sum<<endl;
}
int main()
{
   sum(10,20);
   sum(10,20,30);
    return 0;
}
