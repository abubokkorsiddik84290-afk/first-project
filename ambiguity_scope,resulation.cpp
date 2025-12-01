#include<iostream>
using namespace std;
class A{
public:
    void fun()
    {
        cout<<"base class a"<<endl;
    }
};
class B{
public:
    void fun()
    {
        cout<<"base class b"<<endl;
    }
};
class p:public A,public B{

};
int main()
{
    p p1;
    p1.A::fun();
    p1.B::fun();
    return 0;
}
