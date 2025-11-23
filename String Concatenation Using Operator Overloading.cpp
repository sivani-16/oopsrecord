#include <iostream>
#include <cstring>
using namespace std;

class String {
    char str[50];

public:
    String() {}
    String(char s[]) { strcpy(str, s); }

    String operator +(String obj) {
        String temp;
        strcpy(temp.str, str);
        strcat(temp.str, obj.str);
        return temp;
    }

    void display() {
        cout << "Result: " << str << endl;
    }
};

int main() {
    String s1("Hello ");
    String s2("World");

    String s3 = s1 + s2;
    s3.display();

    return 0;
}
