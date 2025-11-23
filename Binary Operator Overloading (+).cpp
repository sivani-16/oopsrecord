#include <iostream>
using namespace std;

class Add {
    int a;

public:
    Add(int x = 0) { a = x; }

    Add operator +(Add obj) {
        Add temp;
        temp.a = a + obj.a;
        return temp;
    }

    void display() {
        cout << "Value = " << a << endl;
    }
};

int main() {
    Add obj1(10), obj2(20);
    Add obj3 = obj1 + obj2;

    obj3.display();
    return 0;
}
