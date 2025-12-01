#include<iostream>
using namespace std;
class tringle{
private:
    float a;
    float area;
public:
    void sal(float len)
    {
        a=len;
        area = a*a;
    }
    friend class B;
};
class B{
public:
    void printresult(tringle t)
    {
        cout<<"area:"<<t.area<<endl;
    }
};
int main()
{
    tringle t;
    t.sal(5);
    B b;
    b.printresult(t);
    return 0;
}
