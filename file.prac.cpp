#include<iostream>
#include<fstream>
#include<string>
using namespace std;
int main()
{
    for(int i=1;i<3;i++)
    {
    string name;
    int age;
    cout<<"enter your name:";
    cin>>name;
    cout<<"enter your age:";
    cin>>age;
    ofstream file;
    file.open("students_details.txt",ios::out | ios::app);
    file<<"welcome :"<<name<<"  "<<age<<endl;
    file.close();
    cin.ignore();
    }


}

