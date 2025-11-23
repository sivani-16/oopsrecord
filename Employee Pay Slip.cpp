#include <iostream>
using namespace std;

class Employee {
    string name;
    int id;
    float basic, da, hra, gross, tax, net;

public:
    void getdata() {
        cout << "Enter Employee Name: ";
        cin >> name;
        cout << "Enter Employee ID: ";
        cin >> id;
        cout << "Enter Basic Pay: ";
        cin >> basic;
    }

    void calculate() {
        da = basic * 0.70;
        hra = basic * 0.10;
        gross = basic + da + hra;
        tax = gross * 0.20;
        net = gross - tax;
    }

    void display() {
        cout << "\n--- Employee Payslip ---\n";
        cout << "Name: " << name << endl;
        cout << "ID: " << id << endl;
        cout << "Basic Pay: " << basic << endl;
        cout << "DA: " << da << endl;
        cout << "HRA: " << hra << endl;
        cout << "Gross Salary: " << gross << endl;
        cout << "Tax: " << tax << endl;
        cout << "Net Salary: " << net << endl;
    }
};

int main() {
    Employee e;
    e.getdata();
    e.calculate();
    e.display();
    return 0;
}
