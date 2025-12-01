#include<iostream>
using namespace std;
 class a {
public:
    string name;
    int roll;
    a(string n,int r)
    {
        name= n;
        roll  = r;
    }
};
 class b : virtual public a{
public:
    int id;
    b(int i)
    {
        id= i ;
    }


};
class c:virtual public a{
public:
   float cgpa;
   c(float cg)
   {
       cgpa = cg;
   }
};
class d:public c,public b{
public:
    void display()
    {
        cout<<"name:"<<name<<endl;
        cout<<"id:"<<id<<endl;
        cout<<"cgpa:"<<cgpa<<endl;
    }

};
int main()
{
    a a1("siddik",101);
    b b1(202);
    c c1(4.45);
    d d1;
    d1.display();
    return 0;
}
