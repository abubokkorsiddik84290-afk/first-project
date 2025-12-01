#include<iostream>
#include<string >
using namespace std;
class person{
    public:
    string name;
    void info(string name)
    {
        this->name = name;
    }

};
class student:public person{
public:
    string dept;
    void info(string dept)
    {
        this->dept = dept;
    }


};
class teacher:public student{
    public:
float salary;
void info(float salary)
{
    this->salary = salary;
}
void getinfo()
{
    cout<<"name:"<<name<<endl;
    cout<<"dept:"<<dept<<endl;
    cout<<"salary:"<<salary<<endl;
}
};
class A{
private:
    string s;
public:
    void sets(string n)
    {
        s=n;
    }
    void display()
    {
        cout<<"name if the : "<<s<<endl;
    }
};
int main()
{
    teacher t1;
   t1.info(123.45);
    t1.getinfo();
    A a1;
    a1.sets("djkl");
    a1.display();
    return 0;

}
