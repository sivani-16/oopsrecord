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
        cout << "Name: " << name 
             << " | Roll No: " << roll 
             << " | Department: " << dept << endl;
    }
};

int main() {
    int n;
    cout << "Enter number of students: ";
    cin >> n;

    Student s[n];
    for (int i = 0; i < n; i++) {
        cout << "\nEnter details of student " << i+1 << ":\n";
        s[i].getdata();
    }

    cout << "\n--- Student List ---\n";
    for (int i = 0; i < n; i++) {
        s[i].display();
    }
    return 0;
}