#include <iostream>
using namespace std;

class Student {
    static int count;
    int rollno;

public:
    Student(int r) {
        rollno = r;
        count++;
    }

    static void showCount() {
        cout << "Total objects created: " << count << endl;
    }

    void display() {
        cout << "Roll Number: " << rollno << endl;
    }
};

int Student::count = 0;

int main() {
    Student s1(101), s2(102), s3(103);

    s1.display();
    s2.display();
    s3.display();

    Student::showCount();

    return 0;
}
