#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    int a = 25, b = 300;
    float x = 12.34567;

    cout << "Using setw Manipulator:\n";
    cout << setw(5) << a << endl;
    cout << setw(5) << b << endl;

    cout << "\nUsing setprecision and fixed:\n";
    cout << fixed << setprecision(2) << x << endl;

    cout << "\nUsing showpoint:\n";
    cout << showpoint << x << endl;

    return 0;
}
