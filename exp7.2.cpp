#include<iostream>
using namespace std;
class Vehicle{
    public:
    Vehicle(){
        cout<<"\nThis is a vehicle.";
    }
};
class Fare{
    public:
    Fare(){
        cout<<"\nfare of Vehicle";
    }
}; 
class Car:public Vehicle{
    public:
    Car(){
        cout<<"this vehicle is a car";
    }
};
class Bus:public Vehicle,public Fare {
    public:
    Bus(){
        cout<<"\nThis vehicle is a bus with fare";
    }
};
int main(){
    Bus b;
    return 0;
}
