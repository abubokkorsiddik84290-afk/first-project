#include<iostream>
#include<string>
using namespace std;
class student{
public:
    string name;
    int* rollno;

student(string name,int roll)
{
    this->name = name;
    rollno = new int;
    *rollno=  roll;
}
student(student &obj)
{
    this->name = obj.name;
    rollno = new int;
    *rollno = *obj.rollno;
}
void info()
{
    cout<<"name of the student:"<<name<<endl;
    cout<<"roll of the student:"<<*rollno<<endl;
}
};
int main()
{
    student s1("siddik",18);
    student s2(s1);
    s1.info();
    *(s2.rollno) = 13;
    s2.name = "neha";
    s1.info();
}
