#include<iostream>
using namespace std;
class a{
public:
    int x;
    void incx()
    {
        x+=1;
    }
};
int main()
{
    a obj1,obj2;
    obj1.x = 100;
    obj2.x = 200;
    cout<<obj1.x<<endl;
    obj1.incx();
    cout<<obj1.x<<endl;
     obj2.incx();
     cout<<obj2.x<<endl;
}
