#include<iostream>
using namespace std;
class shape{
public:
    void show()
    {
        cout<<"shoe shape"<<endl;
    }
};
class circle{
public:
    void show()
    {
        cout<<"show circle"<<endl;
    }
};
class rect:public shape,public circle{

};
int main()
{
    rect r;
    r.circle::show();

}
