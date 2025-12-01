#include <iostream>
using namespace std;

class Shallow {
private:
    int* data;
public:
    Shallow(int val) {
        data = new int;
        *data = val;
    }

    // Shallow Copy Constructor
    Shallow(const Shallow& source) : data(source.data) {
        cout << "Shallow Copy Constructor Called" << endl;
    }

    void setValue(int val) {
        *data = val;
    }

    void display() {
        cout << "Value: " << *data << ", Address: " << data << endl;
    }

    ~Shallow() {
        delete data;
        cout << "Destructor Called" << endl;
    }
};

int main() {
    Shallow obj1(100);
    Shallow obj2 = obj1; // Shallow copy

    cout << "Before changing obj1:" << endl;
    obj1.display();
    obj2.display();

    obj1.setValue(200); // Changing obj1

    cout << "\nAfter changing obj1:" << endl;
    obj1.display();
    obj2.display(); // This will also change — because same address

    return 0;
}

