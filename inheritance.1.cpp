#include<iostream>
using namespace std;
class shape{
public:
    void setwidth(int w)
    {
        width = w;
    }
    void setheight(int h)
    {
        height = h;
    }
protected:
    int height;
    int width;

};
class rectangle:public shape{
public:
    int  getarea()
    {
    return width*height;
    }
};
int main()
{
    rectangle rect;
    rect.setwidth(5);
    rect.setheight(8);
    cout<<"the area is:"<<rect.getarea()<<endl;
    return 0;
}
