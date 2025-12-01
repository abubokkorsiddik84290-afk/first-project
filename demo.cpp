#include<iostream>
using namespace std;
class bi;
class ai{
private :
    string name;
    int id;
    public:
    ai(string n,int i)
    {
        name = n;
        id = i;
    }
    friend void display(ai,bi);;
};
class bi{
private:
    int rollno;
    float gpa;
    public:
    bi(int roll,float gp)
    {
        rollno = roll;
        gpa = gp;
    }
    friend void display(ai,bi);
    };
    void display(ai a1,bi b1)
    {
        cout<<"name:"<<a1.name<<endl;
        cout<<"id:"<<a1.id<<endl;
        cout<<"rollno:"<<b1.rollno<<endl;
        cout<<"gpa:"<<b1.gpa<<endl;
    }
int main()
{
    ai a1("siddik",19);
    bi b1(101,3.50);
    display(a1,b1);
    return 0;
}
