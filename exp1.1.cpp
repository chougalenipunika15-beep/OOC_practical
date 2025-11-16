#include<iostream>
using namespace std;
class Student{
    public:
    string name;
    int rollNo;
    int marks;

    void input(){
        cout<<"Enter the student name :";
        cin>>name;
        cout<<"Enter the roll no :";
        cin>>rollNo;
        cout<<"Enter the marks :";
        cin>>marks;
    }

    void display(){
        cout<<"-----------------Student Details------------------"<<endl;
        cout<<"Name :"<<name<<endl;
        cout<<"Roll No :"<<rollNo<<endl;
        cout<<"Marks :"<<marks<<endl;
    }
};
int main(){
    Student s[2];
    for(int i=0;i<2;i++){
        s[i].input();
    }
    
    for(int j=0;j<2;j++){
        s[j].display();
    }
    return 0;
}