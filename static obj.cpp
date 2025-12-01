#include<iostream>
using namespace std;
class a{
public:
     int x = 0;
    void incx()
    {
        x=x+1;
    }
};
int main()
{
    a obj1;
    //obj2.x=200;
    //obj1.x=100;
    cout<<obj1.x<<endl;
    //cout<<obj2.x<<endl;
    obj1.incx();
    cout<<obj1.x<<endl;
    return 0;
}
