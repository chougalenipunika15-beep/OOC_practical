#include<iostream>
using namespace std;
class Distance{
    public:
    int feet,inch;
    Distance(int f,int i){
        this->feet=f;
        this->inch=i;
    }

    void operator -(){
        feet--;
        inch--;
        cout<<"\nfeet & inch after decrement :"<<feet<<" "<<inch<<endl;
    }
};
int main(){
    Distance d(5,4);
    -d;
    return 0;
}