#include<iostream>
using namespace std;
void change_value(int &x)
{
    x = 100;
}
int main()
{
    int a =10;
    change_value(a);
    cout<<"a = "<<a<<endl;
    return 0;
}
