#include<iostream>
using namespace std;
int area(int);
int area(int,int);
float area(float);
float area(float,float);
int main(){
    int side,length,breadth;
    float radius,base,height;
    cout<<"Enter the side of square :";
    cin>>side;
    cout<<"Enter the length and breadth :";
    cin>>length>>breadth;
    cout<<"Enter the radius of circle :";
    cin>>radius;
    cout<<"Enter the base and height of triangle :";
    cin>>base>>height;

    cout<<"\n---------------------------------------------"<<endl;
    cout<<"\nArea of square :"<<area(side);
    cout<<"\nArea of Rectangle :"<<area(length,breadth);
    cout<<"\nArea of Circle :"<<area(radius);
    cout<<"\nArea of Triangle :"<<area(base,height);
}
int area(int side){
    return side*side;
}
int area(int length,int breadth){
    return length*breadth;
}
float area(float radius){
    return (3.14*radius*radius);
}
float area(float base,float height){
    return (0.5*base*height);
}