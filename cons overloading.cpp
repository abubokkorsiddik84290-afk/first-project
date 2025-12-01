#include<iostream>
#include<string >
using namespace  std;
class student{
public:
    string name;
student()
{
    cout<<"this is the regular student"<<endl;
}
student(string name)
{
    this->name = name;
    cout<<"name of the student:"<<name<<endl;
}
~student()
{
    cout<<"free memory deleted"<<endl;
}
};
int main()
{
    student s1;
    return 0;
}

