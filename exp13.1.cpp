#include<iostream>
#include<exception>
using namespace std;
double  division(double a,double b){
    if(b==0){
        throw "Divison by zero ERROR!!!!";
    }
    return a/b;
}
int main(){
    double a=10,b=0;
    try{
        double c=division(a,b);
        cout<<c<<endl;
    }
    catch(const char* msg){
        cout<<msg<<endl;
    }
    return 0;
}