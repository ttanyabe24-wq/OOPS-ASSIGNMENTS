#include<iostream>
using namespace std;
class speedometere{
    public:
    int speed;
    void inspeed(){
        cout<<"enter speed:";
        cin>>speed;
    }
    void displayspeed(){
        cout<<"speed is: "<<speed;
    }
};
class fuelgauge{
    public:
    int fuel;
    void infuel(){
cout<<"enter fuel level";
cin>>fuel;
    }
     void displayfuel() {
        cout<< "fuel level: "<<fuel;
    }
};

class thermometer{
    public:
    int temp;
    void temperature(){
        cout<<"enter temp:";
        cin>>temp;
    }
    void displaytemp(){
        cout<<"temperature "<<temp;
    }
};
class cardashboard:public speedometere,public fuelgauge,public thermometer{
    public:
    void all(){
        inspeed();
        infuel();
        temperature();
    }
    void displayall(){
        displayspeed();
        displayfuel();
        displaytemp();

    }
    };
int main(){
    cardashboard car;
    car.all();
    car.displayall();
    return 0;
}