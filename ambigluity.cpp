#include<iostream>
using namespace std;
class a{
public:
    string name;
    int id;
    void setdata(string name,int id)
    {
        this->name = name;
        this->id =id;
    }
};
class b:public a{
public:
    int rollno;

    void setdata(int roll)
    {
        rollno = roll;
    }
};
class c:public a{
public:
    float result;

    void setdata(float result)
    {
        this->result =result;

    }
};
class d:public b, c{
public:
    void display(a a1,b b1,c c1)
    {
        cout<<"name:"<<a1.name<<endl;
        cout<<"id:"<<a1.id<<endl;
        cout<<"rollno:"<<b1.rollno<<endl;
        cout<<"result:"<<c1.result<<endl;
    }
};
int main()
{
    a a1;
    a1.setdata("siddik",101);
    b b1;
    b1.setdata(22023);
    c c1;
    c1.setdata(5.50);
    d d1;
    d1.display(a1,b1,c1);
    return 0;




}
