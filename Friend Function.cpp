#include <iostream>
using namespace std;

class B;

class A {
    int x;

public:
    A(int a) { x = a; }
    friend void add(A, B);
};

class B {
    int y;

public:
    B(int b) { y = b; }
    friend void add(A, B);
};

void add(A obj1, B obj2) {
    cout << "Sum = " << obj1.x + obj2.y << endl;
}

int main() {
    A a1(10);
    B b1(20);

    add(a1, b1);
    return 0;
}
