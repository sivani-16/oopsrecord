#include <iostream>
using namespace std;

class Book {
    string title, author;
    int pages;
    float price;

public:
    void getdata();
    void display();
};

void Book::getdata() {
    cout << "Enter Title: ";
    cin >> title;
    cout << "Enter Author: ";
    cin >> author;
    cout << "Enter Pages: ";
    cin >> pages;
    cout << "Enter Price: ";
    cin >> price;
}

void Book::display() {
    cout << "\n--- Book Details ---\n";
    cout << "Title: " << title << endl;
    cout << "Author: " << author << endl;
    cout << "Pages: " << pages << endl;
    cout << "Price: Rs. " << price << endl;
}

int main() {
    Book b;
    b.getdata();
    b.display();
    return 0;
}
