#include<iostream>
using namespace std;
class Employee{
private:
    string name;
    float salary;
    int si;
public:
    Employee(int a,string n,float s)
    {
        si=a;
        name=n;
        salary=s;
    }
    void display()
    {
        cout<<"employee "<<si<<" details:"<<endl;
        cout<<"employee name:"<<name<<endl;
        cout<<"employee salary:"<<salary<<endl<<endl<<endl;
    }
};
int main()
{
    Employee a(1,"siddik",12500.50);
    a.display();
    Employee b(2,"nasim",23768.40);
    b.display();
    return 0;
}
