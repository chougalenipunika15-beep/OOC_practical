#include<iostream>
using namespace std;
class Vehicle{
    public:
    Vehicle(){
        cout<<"\nThis is vehicle."<<endl;
    }
};
class Car:public Vehicle{
    public:
    Car(){
        cout<<"This vehicle is car.";
    }
};
class Bus:public Vehicle{
    public:
    Bus(){
        cout<<"This vehicle is bus.";
    }
};
int main(){
    Car c;
    Bus b;
    return 0;
}