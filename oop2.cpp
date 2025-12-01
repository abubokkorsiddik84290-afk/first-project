#include<iostream>
#include<string>
using namespace std;
class teacher{
public:
    string name;
    string dept;
teacher()
{
    dept = "cse";
    cout<<"this is a constructor:"<<endl;
}
};
int main()
{
    teacher t1;
    t1.name = "siddik";

    cout<<"name :"<<t1.name<<endl;
    cout<<"subject :"<<t1.dept<<endl;
    return 0;
}

