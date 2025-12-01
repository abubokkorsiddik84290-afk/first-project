#include<iostream>
using namespace std;
class a{
public:
    int value;
    a(int val)
    {
        this->value = val;
    }
    void display()
    {
        cout<<"value:"<<value<<endl;
    }

};
int main()
{
    a a1(10);
    a a2=a1;
    a1.display();
    a2.display();
    return 0;


}
