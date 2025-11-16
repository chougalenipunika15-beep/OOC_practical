#include<iostream>
using namespace std;
class Complex{
    public:
    int real;
    int imaginary;
    Complex(){
        real=0;
        imaginary=0;
    }
    Complex(int r,int i){
        real=r;
        imaginary=i;
    }
    Complex addComplexNumber(Complex c1, Complex c2){
        Complex res;
        res.real = c1.real+c2.real;
        res.imaginary=c1.imaginary+c2.imaginary;
        return res;
    }
    Complex subComplexNumber(Complex c1, Complex c2){
        Complex res;
        res.real = c1.real-c2.real;
        res.imaginary=c1.imaginary-c2.imaginary;
        return res;
    }

    void display() {
        cout << real << (imaginary >= 0 ? "+i" : "-i") << abs(imaginary) << endl;
    }

};
int main(){
    Complex c1(14,10);
    Complex c2(8,9);
    Complex c3;
    c3=c3.addComplexNumber(c1,c2);
    //cout<<"Sum of Complex No is :"<<c3.real<<"+i"<<c3.imaginary<<endl;
    c3.display();

    Complex c4;
    c4=c4.subComplexNumber(c1,c2);
    //cout<<"Sum of Complex No is :"<<c4.real<<"-i"<<c4.imaginary<<endl;
    c4.display();
}