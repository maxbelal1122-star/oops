#include <iostream>
#include <string>
using namespace std;

class BankAccount {
    int accountNumber;
    string holderName;
    double balance;
    double Withdrawal;

public:
    void setDetails(int accNo, string name, double bal);
    void setDeposit(double amount);
    void setWithdraw(double amount);
    void displayAll();
};

void BankAccount::setDetails(int accNo, string name, double bal) {
    accountNumber = accNo;
    holderName = name;
    balance = bal;
    Withdrawal = 0;
}

void BankAccount::setDeposit(double amount) {
    if (amount > 0) {
        balance += amount;
    } else {
        cout << "Invalid amount" << endl;
    }
}

void BankAccount::setWithdraw(double amount) {
    if (amount <= 0) {
        cout << "Invalid amount" << endl;
    }
    else if (amount <= balance) {
        balance -= amount;
        Withdrawal = amount;
    }
    else {
        cout << "Insufficient Balance" << endl;
    }
}

void BankAccount::displayAll() {
    cout << "Account Number: " << accountNumber << endl;
    cout << "Holder Name: " << holderName << endl;
    cout << "Balance: " << balance << endl;
    cout << "Withdrawal: " << Withdrawal << endl;
}

int main() {
    BankAccount bankaccount;
    bankaccount.setDetails(101, "Bilal", 5000);
    bankaccount.setDeposit(2000);
    bankaccount.setWithdraw(3000);
    bankaccount.displayAll();
    return 0;
}