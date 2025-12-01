#include<iostream>
using namespace std;
class shape{
virtual void show()=0;
};
class circle{
public:
    void show()
    {
        cout<<"this is a circle"<<endl;
    }
};

int main()
{
    circle c;
    c.show();
    return 0;
}
