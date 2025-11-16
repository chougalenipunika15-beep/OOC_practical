#include<iostream>
using namespace std;
class Rectangle{
    protected:
    double length;
    double width;

    public:
    Rectangle() {
        length = 0.0;
        width = 0.0;
        cout << "Default constructor called." << endl;
    }

    Rectangle(double l, double w) {
        length = l;
        width = w;
        cout << "Parameterized constructor called." << endl;
    }

    ~Rectangle() {
        cout << "\nDestructor called." << endl;
    }

    double area() const {
        return length * width;
    }

    double perimeter() const {
        return 2 * (length + width);
    }

    void display() const {
        cout << "\nLength: " << length << ", Width: " << width << endl;
    }

};
int main() {
    Rectangle rect1;               // Default constructor
    Rectangle rect2(10.5, 4.2);    // Parameterized constructor


    rect1.display();
    cout << "Area: " << rect1.area() << endl;
    cout << "Perimeter: " << rect1.perimeter() << endl;
    rect2.display();
    cout << "Area: " << rect2.area() << endl;
    cout << "Perimeter: " << rect2.perimeter() << endl;

    return 0;
}
