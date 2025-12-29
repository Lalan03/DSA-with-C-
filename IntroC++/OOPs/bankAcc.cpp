#include<iostream>
using namespace std;

class BankAccount{
    int accountNum;
    double balance;
public:
    BankAccount(int accountNum,double balance){
        this->accountNum=accountNum;
        this->balance=balance;
    }

    void deposit(double amount){
        if(amount>0){
            balance+=amount;
            cout<<"Amount is deposited"<<balance;
        }else{
            cout<<"Invalid amount";
        }
    }

    void withdraw(double amount){
        if(amount>0 && amount<=balance){
            balance-=amount;
            cout<<"Successful withdraw"<<endl<<"withdrawn Amount is "<<amount;
        }else{
            cout<<"Insufficiant balance";
        }
    }

    double getBalance(){
        return balance;
    }
};
int main(){
    BankAccount bA(12345,5000.0);
    bA.deposit(5000);
    bA.getBalance();
    bA.withdraw(2000);
   cout<< bA.getBalance();
    return 0;
}