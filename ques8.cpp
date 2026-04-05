#include<iostream>
using namespace std;
class publicusers{
    public:
    string name;
    int id;
    string contact;
    void input(){
        cout<<"enter name ";
        cin>>name;
        cout<<"enter id ";
        cin>>id;
        cout<<"enter contact number: ";
        cin>>contact;
    }
    void display(){
        cout<<"name: "<<name<<endl;
        cout<<"id: "<<id<<endl;
        cout<<"contact: "<<contact<<endl;
    }
};
class student:public publicusers{
    public:
    int grade;
    void input(){
        publicusers::input();
        cout<<"enter grade";
        cin>>grade;
    }
    void display(){
        publicusers::display();
        cout<<grade;
    }
};
class teacher:public publicusers{
    public:
string subj;
void input(){
    publicusers::input();
    cout<<"enter subject teacher teaches";
    cin>>subj;
}
void display(){
    publicusers::display();
    cout<<subj;
}
};

int main() {
    student s;
    cout << "enter student details:" << endl;
    s.input();
    cout << "student info " << endl;
    s.display();
    teacher t;
    cout << "enter teacher details:" << endl;
    t.input();
    cout << "teacher info " << endl;
    t.display();
    return 0;
}