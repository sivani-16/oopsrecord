#include <iostream>
#include <string>
using namespace std;

template <class T>
class Box {
    T value;

public:
    Box(T val) : value(val) {}

    void display() {
        cout << "Value stored: " << value << endl;
    }
};

int main() {
    Box<int> intBox(123);
    intBox.display();

    Box<string> stringBox("Templates are great!");
    stringBox.display();

    return 0;
}
