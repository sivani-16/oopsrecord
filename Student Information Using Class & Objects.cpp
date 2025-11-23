#include <iostream>
using namespace std;

class Student {
    string name, dept;
    int roll;

public:
    void getdata() {
        cout << "Enter Name: ";
        cin >> name;
        cout << "Enter Roll No: ";
        cin >> roll;
        cout << "Enter Department: ";
        cin >> dept;
    }

    void display() {
        cout << "\n--- Student Details ---\n";
        cout << "Name: " << name << endl;
        cout << "Roll No: " << roll << endl;
        cout << "Department: " << dept << endl;
    }
};

int main() {
    Student s;
    s.getdata();
    s.display();
    return 0;
}
