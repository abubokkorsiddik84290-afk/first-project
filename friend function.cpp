#include<iostream>
using namespace std;
class shallow{
private:
    int *data;
    public:
    shallow(int val)
    {
        data = new int;
        *data = val;
    }
    shallow(const shallow &obj)
    {
        data  =new int;
        *(data) = *(obj.data);
    }
    void setdata(int val)
    {
        *data = val;

    }
    void display()
    {
        cout<<"the value is:"<<*data<<endl;
    }


};
int main()
{
    shallow s1(20);
    shallow s2 = s1;
    s1.display();
    s2.display();
    cout<<"after the set value:"<<endl;
    s1.setdata(10);
     s1.display();
    s2.display();

    return 0;

}
