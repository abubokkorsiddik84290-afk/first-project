#include<iostream>
#include<string>
#include<fstream>
using namespace std;
int main()
{
    string name;
    int age;
    cout<<"enter your name:";
    getline(cin,name);
    cout<<"enter your age:";
    cin>>age;
    ofstream file;
    file.open("students_details.txt",ios::out | ios::app);
    file<<"Hi---"<<name<<"  "<<age<<endl;
    file.close();
    cin.ignore();
    return 0;

}

