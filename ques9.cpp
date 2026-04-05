#include <iostream>
#include <string>
using namespace std;
class vehicle
{
public:
    string make;
    string model;
    int year;
    void input()
    {
        cout << "enter make: ";
        cin >> make;
        cout << "enter model ";
        cin >> model;
        cout << "enter year: ";
        cin >> year;
    }
    void show()
    {
        cout << "make: " << make << endl;
        cout << "model: " << model << endl;
        cout << "year: " << year << endl;
    }
};
class truck : public vehicle
{
public:
    int load_capacity;
    void input()
    {
        vehicle::input();
        cout << "enter load capacity? ";
        cin >> load_capacity;
    }
    void show()
    {
        vehicle::show();
        cout << "load capacity: " << load_capacity << " tons" << endl;
    }
};

class refrigeratedtruck : public truck
{
public:
    int temperaturecontrol;
    void input()
    {
        truck::input();
        cout << "enter temperature control: ";
        cin >> temperaturecontrol;
    }
    void display()
    {
        truck::show();
        cout << "temperature control: " << temperaturecontrol << " c" << endl;
    }
};
int main(){
    refrigeratedtruck t1;
    cout<<"enter truck details ";
    t1.input();
    cout<<"to show details: ";
    t1.show();
}