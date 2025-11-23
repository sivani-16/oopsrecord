#include <iostream>
using namespace std;

class Number {
    int x;

public:
    void get(int a) {
        x = a;
    }

    void add(Number n1, Number n2) {
        x = n1.x + n2.x;
    }

    void show() {
        cout << "Value = " << x << endl;
    }
};

int main() {
    Number n1, n2, result;

    n1.get(10);
    n2.get(20);
    result.add(n1, n2);

    result.show();
    return 0;
}
