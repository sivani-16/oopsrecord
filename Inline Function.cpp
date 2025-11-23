#include <iostream>
using namespace std;

inline int square(int x) {
    return x * x;
}

int main() {
    int n = 5;
    cout << "Square = " << square(n) << endl;
    return 0;
}
