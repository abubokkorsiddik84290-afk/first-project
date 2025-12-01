#include<iostream>
#include<math.h>
using namespace std;
int main()
{
    long long int m,n,a;
    cin>>m>>n>>a;
    int r =m%a;
    int p =n%a;
    int r1 = m/a;
    int r2 = n/a;
    if(r!=0)
    {

        r1++;
    }
    if(p!=0) r2++;
    cout<<r1*r2<<endl;
}
