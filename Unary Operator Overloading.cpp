#include <iostream>
using namespace std;

class Unary {
    int a, b;

public:
    Unary(int x, int y) {
        a = x;
        b = y;
    }

    void operator ++() {
        a++;
        b++;
    }

    void display() {
        cout << "a = " << a << ", b = " << b << endl;
    }
};

int main() {
    Unary obj(10, 20);

    cout << "Before increment: ";
    obj.display();

    ++obj;

    cout << "After increment: ";
    obj.display();

    return 0;
}
