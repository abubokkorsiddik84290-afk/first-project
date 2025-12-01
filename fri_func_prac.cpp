#include<iostream>
using namespace std;
class gra;
class student{
private:
    string name;
    int rollno;
public:
    void setdata(string name,int rollno)
    {
        this->name = name;
        this->rollno = rollno;
    }
    friend void display(student si,gra gi);
};
class gra{
private:
    int id;
    float result;
public:
    void setdata(int id,float result)
    {
        this->id = id;
        this->result = result;
    }
    friend void display(student si,gra gi);
};
void display(student si,gra gi)
{
    cout<<"details of the two class:"<<endl;
    cout<<"name:"<<si.name<<endl;
    cout<<"rollno:"<<si.rollno<<endl;
    cout<<"id:"<<gi.id<<endl;
    cout<<"result:"<<gi.result<<endl;
}
int main()
{
    student s;
    gra g;
    s.setdata("siddik",101);
    g.setdata(2301,5.50);
    display(s,g);
    return 0;

}
