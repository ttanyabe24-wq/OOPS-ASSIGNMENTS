// to show different types of inheritcance
// 1.single inheritance

#include<iostream>
using namespace std;
// class a{
//     public:
//     void show(){
//         cout<<"a";
//     }
// };
// class b:public a{};

// int main(){
//     b b1;
//     b1.show();
// }

// 2.multiple inheritance
// class a{
// void showa(){
//     cout<<"a";
// }
// };
// class b{
//     void showb(){
//         cout<<"b";
//     }
// };
// class c:public a,public b{};
// int main(){
//     c c1;
//     c1.showa();
//     c1.showb();
// }

//3. hierarchial inheritance
// class a { public: void showa() { cout << "a" << endl; } };
// class b : public a {};
// class c : public a {};
// class d : public a {};

// int main() {
//     b b1; b1.showa();
//     c c1; c1.showa();
//     d d1; d1.showa();
// }

// 4.multilevel inheritance
// class A { public: void showA() { cout << "A" << endl; } };
// class B : public A { public: void showB() { cout << "B" << endl; } };
// class C : public B {};

// int main() { 
//       C c;
//       c.showA();
//       c.showB();
//      }
    //  5.hybrid

class a {
public:
    void showA() {
        cout << "a" << endl;
    }
};

class b : public a {
public:
    void showB() {
        cout << "b" << endl;
    }
};

class c : public a {
public:
    void showC() {
        cout << "c" << endl;
    }
};

class d : public b, public c {};

int main() {
    d obj;
    obj.b::showA();
    obj.showB();
    obj.showC();
    return 0;
}
