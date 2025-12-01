#include<iostream>
using namespace std;
void printCount()
{
    static int count=10;
    if (count++> 0)
        printCount();
    cout<<count<<" ";

}
int main()
{
    printCount();
    return 0;
}
