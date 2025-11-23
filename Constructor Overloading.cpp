#include <iostream>
using namespace std;

class Box {
    int length, breadth;

public:
    Box() {
        length = 0;
        breadth = 0;
    }

    Box(int l, int b) {
        length = l;
        breadth = b;
    }

    void show() {
        cout << "Length = " << length << ", Breadth = " << breadth << endl;
    }
};

int main() {
    Box b1;
    Box b2(10, 20);

    b1.show();
    b2.show();

    return 0;
}
