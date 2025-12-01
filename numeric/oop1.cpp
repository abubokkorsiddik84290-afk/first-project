#include<iostream>
using namespace std;
class Employee
{
    protected:
    string emp_name;
    int emp_id;
};
class doctor:private Employee
{ public:
  void setdetails(string name,int id)
   {
       emp_name=name;
       emp_id=id;
   }
   void display()
   {
       cout<<"nurolist doctor:"<<endl;
       cout<<"doctor name:"<<emp_name<<endl;
       cout<<"doctor id:"<<emp_id<<endl<<endl<<endl;
   }

};
class nurse:public Employee
{
public:
    string shift;
    void setdetails(string name,int id,string sh)
    {
        emp_name=name;
        emp_id=id;
        shift=sh;
    }
    void display()
    {
        cout<<"nourse details:"<<endl;
        cout<<"nourse name:"<<emp_name<<endl;
        cout<<"nourse id:"<<emp_id<<endl;
        cout<<"nourse shift:"<<shift<<endl;
    }

};
int main()
{
    doctor d;
    d.setdetails("siddik",101);
    cout<<"doctor details:"<<endl;
    d.display();
    nurse n;
    n.setdetails("afrin",202," night 8.00 to 2.00");
    n.display();

    return 0;
}
