#include<iostream>
using namespace std;
class student{
public:
    string name;
    int roll;
    student(string n,int r)
    {
        name= n;
        roll = r;
    }
    friend class A;

};
class gra{
public:
    double gpa;
gra(double gp)
    {
        gpa = gp;
    }
    friend class A;

};
class A{
public:
    void display(student s,gra g)
    {
        cout<<"name:"<<s.name<<endl;
        cout<<"roll:"<<s.roll<<endl;
        cout<<"result:"<<g.gpa<<endl;
    }
};
int main()
{
    student s("siddik",202);;
    gra g(3.45);
    A a1;
    a1.display(s,g);
    return 0;

}
