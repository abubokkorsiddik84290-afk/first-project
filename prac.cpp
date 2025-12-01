#include<iostream>
#include<string>
using namespace std;
class shape{
    public:
static void draw()= 0;//this is the abstruct class
};
class circle:public shape{
public:
    void  draw()
    {
        cout<<"drawing a circle:"<<endl;
    }
};
int main()
{
    circle c1;
    c1.draw();
    return 0;
}


