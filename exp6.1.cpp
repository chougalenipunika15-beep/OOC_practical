#include<iostream>
using namespace std;
class Student{
    int rollNo;
    string name;

    public:
    void getdata(){
        cout<<"\n--------------------------------------------"<<endl;
        cout<<"Enter roll no :";
        cin>>rollNo;
        cout<<"Enter student name :";
        cin>>name;
    }

    void putdata(){
        cout<<"---------------------------------------------------------"<<endl;
        cout<<"******************Student Marklist*********************"<<endl;
        cout<<"---------------------------------------------------------"<<endl;
        cout<<"Roll No               :"<<rollNo<<endl;
        cout<<"Student Name          :"<<name<<endl;
    }
};
class StudentExam :public Student{
    public:
    int sub1,sub2,sub3,sub4,sub5,sub6;
    float per;

    void accept_data(){
        getdata();
        cout<<"\nEnter marks for subject 1 :";
        cin>>sub1;
        cout<<"\nEnter marks for subject 2 :";
        cin>>sub2;
        cout<<"\nEnter marks for subject 3 :";
        cin>>sub3;
        cout<<"\nEnter marks for subject 4 :";
        cin>>sub4;
        cout<<"\nEnter marks for subject 5 :";
        cin>>sub5;
        cout<<"\nEnter marks for subject 6 :";
        cin>>sub6;
    }

    void display_data(){
        putdata();
        cout<<"\nMarks of Subject 1 :"<<sub1<<endl;
        cout<<"Marks of Subject 2 :"<<sub2<<endl;
        cout<<"Marks of Subject 3 :"<<sub3<<endl;
        cout<<"Marks of Subject 4 :"<<sub4<<endl;
        cout<<"Marks of Subject 5 :"<<sub5<<endl;
        cout<<"Marks of Subject 6 :"<<sub6<<endl;
    }
};
class Result :public StudentExam{
    public:
    void calculate(){
        per=(sub1+sub2+sub3+sub4+sub5+sub6)/6.0;
        cout<<"Total Percentage :"<<per<<endl;
        cout<<"--------------------------------------"<<endl;
    }
};
int main(){
    Result r;
    int count,i;
    cout<<"Enter the count of students you want :";
    cin>>count;
    for(i=0;i<count;i++){
        r.accept_data();
        r.display_data();
        r.calculate();
    }
    return 0;
}