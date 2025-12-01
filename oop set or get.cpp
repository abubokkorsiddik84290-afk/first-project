#include<iostream>
#include<string>
using namespace std;
class account{
private:
    int password;
    int balanced;

public:
    string accno;
    int id;

void setinfo(int password,int balanced)
{
    this->password = password;
    this->balanced = balanced;

}
void getinfo()
{

    cout<<"account id:"<<id<<endl;
    cout<<"account no:"<<accno<<endl;
   // cout<<"password :"<<password<<endl;
    //cout<<"balanced :"<<balanced<<endl;
}
}

};
int main()
{
    account a1;
    a1.accno = "siddik";
    a1.id = 1324;
    a1.setinfo(123345,1250);
    a1.getinfo();
    return 0;

}
