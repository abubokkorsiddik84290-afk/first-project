#include<iostream>
using namespace std;
class abc{
public:
    abc()
    {
        cout<<"constructor:"<<endl;
    }
    ~abc()
    {
        cout<<"distructor:"<<endl;
    }
};
int main()
{
    if(true){
        static abc obj;
    }
     cout<<"end of the function:"<<endl;
}
