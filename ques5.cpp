// to use constructor and destructor
#include<iostream>
using namespace std;
class base{
    public:
    base(){
        cout<<"base constructor ";
    }
    ~base(){
        cout<<"base destructor";
    }
};
class derived:public base{
    public:
    derived(){
        cout<<"derived constructor";
    }
    ~derived(){
        cout<<"derived destructor";
    }
};
int main() {
    derived d;
    return 0;
}