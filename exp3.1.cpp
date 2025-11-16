#include<iostream>
using namespace std;
class SavingAccount{
    protected:
    string AccountHolderName;
    int AccountNumber;
    double Balance;
    double IntrestRate;

    public:
    SavingAccount(string name,int accNo,double initialBalance,double rate){
        AccountHolderName=name;
        AccountNumber=accNo;
        Balance=initialBalance;
        IntrestRate=rate;
    }

    void deposit(double amount){
        if(amount>0){
            Balance+=amount;
            cout<<"Deposited: "<<amount<<endl;
        }
    }

    void withdraw(double amount){
        if(amount>0 && amount<=Balance){
            Balance-=amount;
            cout<<"Withdraw: "<<amount<<endl;
        }
        else{
            cout<<"Insufficient balance!!!"<<endl;
        }
    }

    void applyIntrest(){
        double intrest=Balance*IntrestRate/100;
        Balance+=intrest;
        cout<<"Intrest Applied :"<<intrest<<endl;
    }

    void display(){
        cout<<"\n[SAVING ACCOUNT]\n"<<endl;
        cout<<"Account Holder :"<<AccountHolderName<<endl;
        cout<<"Account Number :"<<AccountNumber<<endl;
        cout<<"Balance :"<<Balance<<endl;
        cout<<"Intrest Rate :"<<IntrestRate<<"%"<<endl;
    }
};
class CheckingAccount{
    protected:
    string AccountHolderName;
    int AccountNumber;
    double Balance;
    double transactionFee;
    
    public:
    CheckingAccount(string name,int accNo,double initialBalance,double fee){
        AccountHolderName=name;
        AccountNumber=accNo;
        Balance=initialBalance;
        transactionFee=fee;
    }

    void deposit(double amount){
        if(amount>0){
            Balance+=amount;
            cout<<"Deposited: "<<amount<<endl;
        }
    }

    void withdraw(double amount){
        double total=amount+transactionFee;
        if(total<=Balance){
            Balance-=total;
            cout<<"Withdraw: "<<amount<<"transactionFee :"<<transactionFee<<endl;
        }
        else{
            cout<<"Insufficient balance!!!"<<endl;
        }
    }

    void display(){
        cout<<"\n[CHECKING ACCOUNT]\n"<<endl;
        cout<<"Account Holder :"<<AccountHolderName<<endl;
        cout<<"Account Number :"<<AccountNumber<<endl;
        cout<<"Balance :"<<Balance<<endl;
        cout<<"Transaction Fee :"<<transactionFee<<endl;
    }
};
int main(){

    SavingAccount savings("Alice",1001,5000.0,3.0);
    CheckingAccount checking("Bob",1002,3000.0,20.0);
    savings.display();
    savings.deposit(1000);
    savings.withdraw(2000);
    savings.applyIntrest();
    savings.display();

    checking.display();
    checking.deposit(1500);
    checking.withdraw(1000);
    checking.display();

    return 0;
}