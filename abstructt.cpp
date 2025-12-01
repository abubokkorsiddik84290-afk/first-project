#include<iostream>
using namespace std;
class shape{//abstruct class
    public:
virtual void draw() = 0;//pure virtual function
};
class circle{
public:
    void draw()
    {
        cout<<"drawing a circle:"<<endl;
    }
};
int main()
{

    circle s1;
    s1.draw();
    return 0;
}
