#include<iostream>
using namespace std;
class deep{
private:
    int *data;
public:
    deep(int val)
    {
        data = new int;
        *data = val;
    }
    deep(const deep &b)
    {
        data = new int;
        *(data) = *(b.data);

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
    deep d(20);
    deep d1=d;
    d.display();
    d1.display();
    cout<<"after changing the value:"<<endl;
    d.setvalue(30);
     d.display();
    d1.display();

    return 0;

}
