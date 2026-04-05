#include<iostream>
#include<string>
using namespace std;
class person{
    public:
    string name;
    string address;
    void input(){
        cout<<"enter name: ";
        cin>>name;
        cout<<"enter address: ";
        cin>>address;
    }
      void show() {
        cout << "name: " << name << endl;
        cout << "address: " << address << endl;
    }
};
class staff : virtual public person {
public:
    int employeeid;
    string department;
    void input() {
        person::input();
        cout << "enter employee id: ";
        cin >> employeeid;
        cout << "enter department: ";
        cin >> department;
    }
    void display() {
        person::show();
        cout << "employee id: " << employeeid << endl;
        cout << "department: " << department << endl;
    }
};
class student : virtual public person {
public:
    int studentid;
    string grade;
    void input() {
        person::input();
        cout << "enter student id: ";
        cin >> studentid;
        cout << "enter grade: ";
        cin >> grade;
    }
    void display() {
        person::show();
        cout << "student id: " << studentid << endl;
        cout << "grade: " << grade << endl;
    }
};

class teachingassistant : public staff, public student {
public:
    void input() {
        person::input();
        cout << "enter employee id: ";
        cin >> employeeid;
        cout << "enter department: ";
        cin >> department;
        cout << "enter student id: ";
        cin >> studentid;
        cout << "enter grade: ";
        cin >> grade;
    }
    void display() {
        person::show();
        cout << "employee id: " << employeeid << endl;
        cout << "department: " << department << endl;
        cout << "student id: " << studentid << endl;
        cout << "grade: " << grade << endl;
    }
};
int main() {
    teachingassistant ta;
    cout << "enter teaching assistant details:" << endl;
    ta.input();
    cout << " info "<< endl;
    ta.display();
    return 0;
}

