// Implement a base class Book with attributes title, author, and price. Then, create a derived class Textbook that inherits from Book and adds a new attribute subject. 
#include <iostream>
#include <string>
using namespace std;

class book {
public:
    string title;
    string author;
    double price;
    void input() {
        cout << "enter title: ";
        cin >> title;
        cout << "enter author: ";
        cin >> author;
        cout << "enter price: ";
        cin >> price;
    }
    void display() {
        cout << "title: " << title << endl;
        cout << "author: " << author << endl;
        cout << "price: " << price << endl;
    }
};

class textbook : public book {
public:
    string subject;
    void input() {
        book::input();
        cout << "enter subject: ";
        cin >> subject;
    }
    void display() {
        book::display();
        cout << "subject: " << subject << endl;
    }
};
int main() {
    book b;
    cout << "enter book details:" << endl;
    b.input();
    b.display();
    textbook tb;
    cout << "enter textbook details:" << endl;
    tb.input();
    tb.display();
    return 0;
}
