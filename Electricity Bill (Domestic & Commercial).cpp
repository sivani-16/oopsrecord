#include <iostream>
using namespace std;

class Electricity {
    int consumer_no;
    string name, type;
    int prev, curr, units;
    float bill;

public:
    void getdata() {
        cout << "Enter Consumer Number: ";
        cin >> consumer_no;
        cout << "Enter Consumer Name: ";
        cin >> name;
        cout << "Enter Previous Reading: ";
        cin >> prev;
        cout << "Enter Current Reading: ";
        cin >> curr;
        cout << "Enter Connection Type (domestic/commercial): ";
        cin >> type;
    }

    void calculate() {
        units = curr - prev;
        bill = 0;

        if (type == "domestic") {
            if (units <= 100) bill = units * 1;
            else if (units <= 200) bill = 100 * 1 + (units - 100) * 2.5;
            else if (units <= 500) bill = 100 * 1 + 100 * 2.5 + (units - 200) * 4;
            else bill = 100 * 1 + 100 * 2.5 + 300 * 4 + (units - 500) * 6;
        } else {
            if (units <= 100) bill = units * 2;
            else if (units <= 200) bill = 100 * 2 + (units - 100) * 4.5;
            else if (units <= 500) bill = 100 * 2 + 100 * 4.5 + (units - 200) * 6;
            else bill = 100 * 2 + 100 * 4.5 + 300 * 6 + (units - 500) * 7;
        }
    }

    void display() {
        cout << "\n--- Electricity Bill ---\n";
        cout << "Consumer Number: " << consumer_no << endl;
        cout << "Name: " << name << endl;
        cout << "Units Consumed: " << units << endl;
        cout << "Connection Type: " << type << endl;
        cout << "Bill Amount: Rs." << bill << endl;
    }
};

int main() {
    Electricity e;
    e.getdata();
    e.calculate();
    e.display();
    return 0;
}
