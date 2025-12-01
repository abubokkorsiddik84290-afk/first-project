#include<iostream>
#include<string>
using namespace std;
class teacher{
public:
    string name;
    string dept;
    double* cgpaptr;
teacher(string name,string dept,double cgpa){
this->name = name;
this->dept = dept;
cgpaptr = new double;
*cgpaptr = cgpa;
}
teacher(teacher &obj)
{
    //cout<<"this is the custom copy costructor:"<<endl;
    this->name = obj.name;
    this->dept = obj.dept;
    this->cgpaptr = obj.cgpaptr;
}
void display()
{
    cout<<"name of the  teacher:"<<name<<endl;
    cout<<"dept of the teacher:"<<dept<<endl;
    cout<<"cgpa of the teacher:"<<*cgpaptr<<endl;
}
};
int main()
{
    teacher t1("siddik","cs",7.40);
    teacher t2(t1);
    t1.display();
    *(t2.cgpaptr)  =9.2;
    s1.display();
    return 0;
}
