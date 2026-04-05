// to show base class and then derived class and objects of bothm of them
// to show basic inheritance

#include<iostream>
using namespace std;
class shape{
      public:
      void drawing(){
        cout<<"drawing shape";
      }
    };
class circle:public shape{
    public:
    void area(){
        cout<<"calculate area";
    }
};
int main(){
    shape s;
    circle c;
    s.drawing();
    c.drawing();
    c.area();
    return 0;
}
