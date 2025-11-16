#include <iostream>
#include <string>
using namespace std;

class Employee {
protected:
    int no;
    string name;

public:
    virtual void salary() = 0; // Pure virtual function
    virtual void display() = 0; // Pure virtual function
};

class SalariedEmployee : public Employee {
protected:
    double monthlySalary;

public:
    void salary() override {
        cout << "Enter employee no : ";
        cin >> no;
        cout << "Enter employee name : ";
        cin >> name;
        cout << "Enter employee monthly salary : ";
        cin >> monthlySalary;
    }

    void display() override {
        cout << "\nSalaried Employee :" << endl;
        cout << "Employee No : " << no << endl;
        cout << "Employee Name : " << name << endl;
        cout << "Salary : " << monthlySalary << endl;
    }
};

class HourlyEmployee : public Employee {
protected:
    double hours;
    double rate;

public:
    void salary() override {
        cout << "Enter employee no : ";
        cin >> no;
        cout << "Enter employee name : ";
        cin >> name;
        cout << "Enter hours : ";
        cin >> hours;
        cout << "Enter hourly rate : ";
        cin >> rate;
    }

    void display() override {
        cout << "\nHourly Employee :" << endl;
        cout << "Employee No : " << no << endl;
        cout << "Employee Name : " << name << endl;
        cout << "Hours : " << hours << endl;
        cout << "Hourly rate : " << rate << endl;
        cout << "Salary : " << (rate * hours) << endl;
    }
};

class CommissionedEmployee : public Employee {
protected:
    double salaryDouble;
    int overtime;

public:
    void salary() override {
        cout << "Enter employee no : ";
        cin >> no;
        cout << "Enter employee name : ";
        cin >> name;
        cout << "Enter Salary : ";
        cin >> salaryDouble;
        cout << "Enter overtime : ";
        cin >> overtime;
    }

    void display() override {
        cout << "\nCommissioned Employee :" << endl;
        cout << "Employee No : " << no << endl;
        cout << "Employee Name : " << name << endl;
        cout << "Salary : " << salaryDouble << endl;
        cout << "Overtime : " << overtime << endl;
        cout << "Total Salary : " << (salaryDouble + (overtime * 15)) << endl;
    }
};

int main() {
    Employee* emp[3];
    SalariedEmployee newSalariedEmp;
    HourlyEmployee newHourlyEmp;
    CommissionedEmployee newCommissionedEmp;

    emp[0] = &newSalariedEmp;
    emp[1] = &newHourlyEmp;
    emp[2] = &newCommissionedEmp;

    for (int i = 0; i < 3; i++) {
        emp[i]->salary();
    }

    for (int i = 0; i < 3; i++) {
        emp[i]->display();
    }

    system("pause"); // Corrected spelling from "pasue"
    return 0;
}