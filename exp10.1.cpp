#include<iostream>
#include<math.h>
using namespace std;
const double PI=3.14;

class Shape{
    public:
    virtual double area() =0;
    virtual double perimeter() =0;
};
class Circle:public Shape{
    protected:
    double radius;
    
    public:
    Circle(double r){
        radius=r;
    }

    double area(){
        return (PI*pow(radius,2));
    }

    double perimeter(){
        return 3.14*PI*radius;
    }
};
class Rectangle:public Shape{
    protected:
    double length;
    double width;

    public:
    Rectangle(double l,double w){
        length=l;
        width=w;
    }

    double area(){
        return length*width;
    }

    double perimeter(){
        return 2*(length + width);
    }
};
class Triangle:public Shape{
    protected:
    double side1,side2,side3;

    public:
    Triangle(double s1,double s2,double s3){
        side1=s1;
        side2=s2;
        side3=s3;
    }

    double area(){
        double s= (side1+side2+side3)/3;
        return sqrt(s* (s-side1)*(s-side2)*(s-side3));
    }

    double perimeter(){
        return (side1+side2+side3);
    }
};
int main(){
    Circle c(3.0);
    Rectangle r(4.3,7.2);
    Triangle t(4.7,2.6,2.2);

    cout<<"area of circle :"<<c.area()<<endl;
    cout<<"perimeter of circle :"<<c.perimeter()<<endl;

    cout<<"area of Rectangle :"<<r.area()<<endl;
    cout<<"perimeter of Rectangle :"<<r.perimeter()<<endl;

    cout<<"area of Triangle :"<<t.area()<<endl;
    cout<<"perimeter of Triangle :"<<t.perimeter()<<endl;
    return 0;
}