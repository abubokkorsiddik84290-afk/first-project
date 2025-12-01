#include<iostream>
using namespace std;
class student
{
public:
    int id;
    float gpa;
    void display()
    {
        cout<<id<<"   "<<gpa<<endl;
    }
    student(int x,float y)
    {
        id=x;
        gpa=y;

    }
    student()
    {
        cout<<"default constructor"<<endl;
    }
};
int main()
{
    student ob;
    student a(101,3.52);
    //atik.id = 101;
    //atik.gpa = 3.52;
   // atik.setvalue(101,3.52);
    a.display();

    //cout<<atik.id<<"   "<<atik.gpa<<endl;

     //alim.id = 102;
    //alim.gpa = 3.59;

   student alim(102,3.59);
     alim.display();

   // cout<<alim.id<<"  "<<alim.gpa<<endl;

    return 0;
}
