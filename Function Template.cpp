#include <iostream>
#include <string>
using namespace std;

template <typename T>
T add(T a, T b) {
    return a + b;
}

int main() {
    cout << "Int addition: " << add<int>(10, 20) << endl;
    cout << "Double addition: " << add<double>(2.5, 3.1) << endl;
    cout << "String concatenation: " << add<string>("Hello", " World") << endl;
    return 0;
}
