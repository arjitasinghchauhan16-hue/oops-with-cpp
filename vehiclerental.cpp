//Create, a class BankAccount having accountNo, holderName, and balance. Implement constructor overloading to create an account either with zero initial balance or with a specified initial balance. Provide overloaded deposit() functions: one accepting only an amount and another accepting an amount plus a bonus percentage. Use the this pointer wherever parameter names and data-member names are the same. Create an array of multiple bank accounts and provide operations to deposit, withdraw, search an account using accountNo, and display the account having the highest balance.
#include<iostream>
using namespace std;

class BankAccount {
private:
    int accountNo;
    string holderName;
    double balance;

public:
    BankAccount() {
        accountNo = 0;
        holderName = "";
        balance = 0.0;
    }

    BankAccount(int accNo, string name, double initialBalance) {
        this->accountNo = accNo;
        this->holderName = name;
        this->balance = initialBalance;
    }

    void deposit(double amount) {
        this->balance += amount;
    }

    void deposit(double amount, double bonusPercentage) {
        double bonus = (amount * bonusPercentage) / 100;
        this->balance += amount + bonus;
    }

    void withdraw(double amount) {
        if (this->balance >= amount) {
            this->balance -= amount;
        } else {
            cout << "Insufficient balance." << endl;
        }
    }

    double getBalance() const {
        return this->balance;
    }

    int getAccountNo() const {
        return this->accountNo;
    }

    string getHolderName() const {
        return this->holderName;
    }
};
