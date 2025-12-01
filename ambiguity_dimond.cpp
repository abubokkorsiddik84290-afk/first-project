#include<iostream>
using namespace std;
class A{
private:
    string name;
    int roll;
public:
    A(string name,int roll)
    {
        this->name=name;
        this->roll=roll;
    }

};
class B:public A{
private:
    float gpa;
public:
    B(float gp)
    {
        gpa=gp;
    }

};
class C:public A{
private:
    int id;
public:
    C(int id)
    {
        this->id=id;
    }

};
class D:public B,public C{

};
int main()
{
    A a1("siddik",101);
    B b1(3.90);
    C c1(2020);
    D d1;
    return 0;
}
