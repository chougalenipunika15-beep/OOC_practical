#include<iostream>
using namespace std;
class Vehicle{
    public:
    Vehicle(){
        cout<<"\nThis is Vehicle."<<endl;
    }
};
class FourWheeler{
    public:
    FourWheeler(){
        cout<<"This is a four wheeler."<<endl;
    }
};
class Car:public Vehicle,FourWheeler{
    public:
    Car(){
        cout<<"This FourWheeler vehicle is car."<<endl;
    }
};
int main(){
    Car c;
    return 0;
}