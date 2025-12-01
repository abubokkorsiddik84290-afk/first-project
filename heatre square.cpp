#include<iostream>
#include<math.h>
using namespace std;
int main()
{
    int n,m,a;
    cin>>n>>m>>a;
    float p = ceil(n/a);
    cout<<p<<endl;
    float l = ceil(m/a);
    int h=p*l;
    cout<<h<<endl;


    return 0;
}
