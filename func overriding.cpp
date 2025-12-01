#include<iostream>
using namespace std;
class person{
public:
    void fun()
    {
        cout<<"this is a person"<<endl;
    }
};
class student: virtual public person{
public:
};
class teacher:virtual public person{
public:
};
class examine:public student,public teacher{
public:

};
int main()
{
    examine e1;
    e1.fun();
    return 0;
}
