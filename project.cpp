#include<iostream>
using namespace std;
class person{
protected:
    string name ;
    int age;
public:
    void setdata(string n,int a)
    {
        name= n;
        age = a;
    }
    void displaydata()
    {
        cout<<"name:"<<name<<endl;
        cout<<"age:"<<age<<endl;
    }

};
class student:public person{
private:
    int roll;
    float marks;
public:
    void set_student(string n,int a,int r,float m)
    {
        setdata(n,a);
        roll = r;
        marks = m;
    }
    void show_student ()
    {
        cout<<"student details:"<<endl;
        displaydata();
        cout<<"roll:"<<roll<<endl;
        cout<<"marks:"<<marks<<endl;
    }


};
class teacher:public person{
private:
    string subject;
public:
    void set_teacher(string n,int a,string s)
    {
        setdata(n,a);
        subject = s;
    }
    void show_teacher()
    {
        cout<<"teacher info:"<<endl;
        displaydata();
        cout<<"subject:"<<subject<<endl;

    }
};
int main()
{
    student s1;
    teacher t1;
    s1.set_student("siddik",20,202,5.6);
    s1.show_student();
    return 0;
}

