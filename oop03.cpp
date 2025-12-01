#include<iostream>
using namespace std;
class shallow{
private:
    string *data;
public:
    shallow(string val)
    {
        data=new string;
        *data=val;
    }
    shallow(const shallow &b)
    {
        data=new string;
        //*(data)=*(b.data);
        data=b.data;
    }
    void changevalue(string val)
    {
        *data=val;
    }
    void display()
    {
        cout<<"value:"<<*data<<endl;
    }
};
int main()
{
    shallow s1("aaaa");
    shallow s2=s1;
    s1.display();
    s2.display();

    cout<<"after changing the value:"<<endl;
    s2.changevalue("bbbbb");
    s1.display();
    s2.display();

    return 0;
}
