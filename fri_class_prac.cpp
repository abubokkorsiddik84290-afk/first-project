#include<iostream>
using namespace std;
class student{
private:
    string name;
    int rollno;
public:
    void setdata(string n,int r)
    {
        name=n;
        rollno = r;

    }
    friend class A;
};
class gra{
private:
    float result;
public:
    void setdata(float result)
    {
        this->result = result;
    }
    friend class A;
};
class A{
public:
    void display(student si,gra gi)
    {
        cout<<"name:"<<si.name<<endl;
        cout<<"rollno:"<<si.rollno<<endl;
        cout<<"result:"<<gi.result<<endl;
    }
};
int main()
{
    student s;
    gra g;
    s.setdata("siddik",101);
    g.setdata(5.50);
    A a;
    a.display(s,g);
    return 0;
}
