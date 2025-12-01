#include<bits/stdc++.h>
using namespace std;
class accoutnt{
private:
    int balance;
    string pass;
public:
    account(int b,string p)
    {
        balance=b;
        pass=p;
    }
    friend class atm;
    void deposit(int money){
        if(money<=0){cout<<"enter a valid ammount"<<endl;
        }
        else {balance+=money;
        cout<<"courrent balance: "<<balance<<endl;
        }

    }
    void withdraw(int money){
        if(balance==0){cout<<"your account balance is zero"<<endl;
        }
        else {balance-=money;
        cout<<"courrent balance: "<<balance<<endl;}
    }

};
class atm{
  bool validpass(){
  if(pass.size()!=4)
    return false;
  }
  return true;
}
};

int main()
{


}
