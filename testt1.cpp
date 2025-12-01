#include<iostream>
class B;
using namespace std;
class A{
private:
    string name;
    int id;
public:
    A(string name,int id)
    {
        this->name=name;
        this->id=id;
    }
   friend void display1(A a1,B b1);
};
class B{
private:
    float gpa;
public:
    B(float gpa)
    {
        this->gpa=gpa;
    }
    friend void display1(A a1,B b1);
};
 void display1(A a1,B b1)
    {
        cout<<"gpa of the student:"<<b1.gpa<<endl;
          cout<<"name of the student:"<<a1.name<<endl;
        cout<<"id of the student:"<<a1.id<<endl;
    }

int main()
{
    A a1("siddik",101);
    B b1(3.40);
   // b1.display();
    display1(a1,b1);
    return 0;
}
