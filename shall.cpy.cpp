#include<iostream>
using namespace std;
class shallow{
private:
    int *data;

public:
    shallow(int val )
    {
        data = new int;
        *data =val;
    }
    shallow(const shallow &b)
    {
        data = b.data;
    }
    void setvalue(int val)
    {
        *data = val;
    }
    void display()
    {
        cout<<"value:"<<*data<<endl;
    }




};
int main()
{
    shallow obj1(90);
    shallow obj2 = obj1;
    obj1.display();
    obj2.display();
    cout<<"after changing the value:"<<endl;
    obj1.setvalue(20);
     obj1.display();
    obj2.display();

}
