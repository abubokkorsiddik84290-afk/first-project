#include<iostream>
#include<string>
#include<fstream>
using namespace std;
class A{
public:
    string name,email;
    int roll;
    void input()
    {
        cout<<"enter your name:";
        getline(cin,name);
        cout<<"enter your email:";
        getline(cin,email);
        cout<<"enter your roll:";
        cin>>roll;

    }
    void output()
    {
        cout<<"name is:"<<name<<endl;
        cout<<"emaol is:"<<email<<endl;
        cout<<"id is:"<<roll<<endl;
    }
    void filemaker()
    {
        ofstream file("file.txt");
          file<<"name is:"<<name<<endl;
        file<<"emaol is:"<<email<<endl;
        file<<"id is:"<<roll<<endl;
        file.close();
    }
     void filereader() {
        ifstream file("file.txt");
        if (!file) {
            cout << "File not found!" << endl;
            return;
        }
        getline(file, name);
        getline(file, email);
        file >> roll;
        file.close();
          cout<<"name is:"<<name<<endl;
        cout<<"emaol is:"<<email<<endl;
        cout<<"id is:"<<roll<<endl;
    }
};
int main()
{
    A a;
    a.input();
    //a.output();
    a.filemaker();
    a.filereader();
    return 0;
}
