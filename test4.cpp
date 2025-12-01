#include<iostream>
using namespace std;
class shape{
virtual void draw()=0;
};
class circle{
public:
    void draw()
    {
        cout<<"draw the circle"<<endl;
    }

};
int main(){
circle c1;
c1.draw();
return 0;
}
