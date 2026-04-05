#include<iostream>
using namespace std;
class base{
    protected:
    int x=177;
};
class derived:public base{
    public:
    void show(){
  cout<<x;
    }
};
int main(){
    derived d;
    d.show();
    return 0;
}