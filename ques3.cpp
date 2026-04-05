// to show public protected and private
#include<iostream>
using namespace std;
class base{
    public:
    int pub=999;
    protected:
    int prot=998;
    private:
    int priv=997;
};
class d1:public base{
public:
void show(){
    cout<<pub<<""<<prot;
}
};
class d2:protected base{
    void show(){
 cout<<pub<<""<<prot;
    }
};
class d3:private base{
    void show(){
 cout<<pub<<""<<prot;
    }
};
int main(){
    d1 dd1;
    dd1.show();
//     d2 dd2;
//     dd2.show();
//     //error as pub became protected
//     d3.dd3;
//     dd3.show();
}
