#include<iostream>
using namespace std;
class Demo{
int val = 10;
public:
Demo()
{
    val +=5;
    cout<<"value:"<<val<<endl;
}
~Demo(){
cout<<"destractor:"<<endl;
}

};
int main()
{
    Demo d;
    return 0;
}
