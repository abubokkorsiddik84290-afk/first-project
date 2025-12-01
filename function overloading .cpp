#include<iostream>
#include<string>
using namespace std;
class add{
    public:
void sum(int a,int b)
{
   int sum = a+b;
   cout<<"the summation is:"<<sum<<endl;
}
void sum(int a,int b,int c)
{
    int sum = a+b+c;
    cout<<"the summation is:"<<sum<<endl;
}
};
int main()
{
    add s1;
    s1.sum(10,20);
    s1.sum(10,20,30);
    return 0;
}
