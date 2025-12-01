#include<iostream>
#include<conio.h>
using namespace std;
class tringle{
private:
    float a;
    double area;
public:
    void setdata(float b)
    {    a=b;
        area = a*a;
    }
    friend void display( tringle t);
};
void display(tringle t)
{
    cout<<"display the tringle details:"<<endl;
    cout<<"area :"<<t.area<<endl;
}
int main()
{
    tringle t;
    t.setdata(5.50);
    display(t);
    return 0;
}
