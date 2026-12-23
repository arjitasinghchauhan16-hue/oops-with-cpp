//Create a class BankAccount having accountNo, holderName, and balance. Implement constructor overloading to create an account either with zero initial balance or with a specified initial balance. Provide overloaded deposit() functions: one accepting only an amount and another accepting an amount plus a bonus percentage. Use the this pointer wherever parameter names and data-member names are the same. Create an array of multiple bank accounts and provide operations to deposit, withdraw, search an account using accountNo, and display the account having the highest balance.
#include <iostream>
#include <string>
using namespace std;
class BankAccount {
    int accountNo;
    string holderName;
    float balance;
public:
    BankAccount(int accNo, string name) 
    {
        accountNo= accNo;
        holderName= name;
        balance= 0.0f; 
    }
    BankAccount(int accNo, string name, float initialBalance) 
    {
        accountNo = accNo;
        holderName = name;
        balance = initialBalance;
    }
    void deposit(float amount)
    {
        this->balance += amount; 
    }
    void deposit(float amount, float bonusPercentage) 
    {
        this->balance += amount+ (amount*bonusPercentage/100); 
    }
    void withdraw(float amount) 
    {
        if (amount<=balance) 
        {
            this->balance -= amount;
        } 
        else 
        {
            cout<<"Insufficient balance!"<<endl;
        }
    }
    void display() 
    {
        cout<<"Account No: "<<accountNo<<endl;
        cout<<"Holder Name: "<<holderName<<endl;
        cout<<"Balance: "<<balance<<endl;
    }
    int getAccountNo() 
    {
        return accountNo; 
    }
    float getBalance() 
    {
        return balance; 
    }
};