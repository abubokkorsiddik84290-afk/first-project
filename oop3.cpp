#include<iostream>
#include<string>
using namespace std;
class person{
public:
    string name;
    int age;
};
class student:public person{
public:
    int rollno;

};
class goodstudent:public person{

public:
    float cgpa;

};
int main()
{
    student s1;
    s1.name = "siddik";
    s1.age = 21;
    s1.rollno = 123;
   // s1.cgpa =3.45;

           cout<<"name: "<<s1.name<<endl;
        cout<<"age :"<<s1.age<<endl;
        cout<<"rollno:"<<s1.rollno<<endl;

       // cout<<"cgpa:"<<s1.cgpa<<endl;
    return 0;
}

