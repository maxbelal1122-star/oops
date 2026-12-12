#include <iostream>
#include <string>
using namespace std;

class BankAccount {
private:
  int accNo;
  string holderName;
  double balance;
  int pin;
  bool isLoggedIn;

  static int nextAccNo;
  static int totalAccounts;
  static double interestRate;          // percent mein, e.g. 4.5
  static const int minBalance = 500;

  bool verifyPin(int enteredPin) const { return pin == enteredPin; }

public:
  BankAccount(string name, int pin)
    : accNo(nextAccNo++), holderName(name), balance(0), pin(pin), isLoggedIn(false) {
    totalAccounts++;
  }

  // ---------- static functions ----------
  static int getTotalAccounts() { return totalAccounts; }
  static double getInterestRate() { return interestRate; }

  static void setInterestRate(double rate) {
    if (rate < 0) {
      cout << "Invalid interest rate" << endl;
      return;
    }
    interestRate = rate;
  }

  // ---------- login / logout ----------
  void login(int enteredPin) {
    if (verifyPin(enteredPin)) {
      isLoggedIn = true;
      cout << "Login Successful" << endl;
    } else {
      cout << "Incorrect PIN" << endl;
    }
  }

  void logout() { isLoggedIn = false; }

  // ---------- transactions ----------
  void deposit(double amount) {
    if (!isLoggedIn) { cout << "Please login first" << endl; return; }
    if (amount > 0) balance += amount;
    else cout << "Invalid amount" << endl;
  }

  void withdraw(double amount) {
    if (!isLoggedIn) { cout << "Please login first" << endl; return; }
    if (amount <= 0) cout << "Invalid amount" << endl;
    else if (balance - amount >= minBalance) balance -= amount;
    else cout << "Insufficient balance (minimum " << minBalance << " required)" << endl;
  }

  double checkBalance() const {
    if (!isLoggedIn) { cout << "Please login first" << endl; return -1; }
    return balance;
  }

  void changePin(int oldPin, int newPin) {
    if (!isLoggedIn) { cout << "Please login first" << endl; return; }
    if (verifyPin(oldPin)) {
      pin = newPin;
      cout << "PIN changed" << endl;
    } else {
      cout << "Incorrect old PIN" << endl;
    }
  }

  // ---------- interest ----------
  void applyInterest() {
    if (!isLoggedIn) { cout << "Please login first" << endl; return; }
    double interest = balance * interestRate / 100;
    balance += interest;
    cout << "Interest added: " << interest << endl;
  }

  // ---------- compare ----------
  // Sirf result batata hai, dusre account ka balance reveal nahi karta
  void compareBalance(const BankAccount& other) const {
    if (!isLoggedIn) { cout << "Please login first" << endl; return; }
    if (balance > other.balance)
      cout << holderName << " ka balance " << other.holderName << " se zyada hai" << endl;
    else if (balance < other.balance)
      cout << holderName << " ka balance " << other.holderName << " se kam hai" << endl;
    else
      cout << "Dono ka balance barabar hai" << endl;
  }

  bool isBalanceLow() const { return balance < minBalance; }

  void showAccNo() const {
    cout << "Your Bank Account No is: " << accNo << endl;
  }
};

int BankAccount::nextAccNo = 1000;
int BankAccount::totalAccounts = 0;
double BankAccount::interestRate = 4.0;

int main() {
  cout << "Total accounts (shuru mein): " << BankAccount::getTotalAccounts() << endl;

  BankAccount bilal("Bilal", 2233), kusal("Kusal", 4412);

  cout << "Total accounts: " << BankAccount::getTotalAccounts() << endl;
  cout << "Interest rate: " << BankAccount::getInterestRate() << "%" << endl;

  bilal.login(2233);
  kusal.login(4412);

  bilal.deposit(2000);
  kusal.deposit(1500);

  cout << "\n--- Compare ---" << endl;
  bilal.compareBalance(kusal);
  kusal.compareBalance(bilal);

  cout << "\n--- Interest rate change + apply ---" << endl;
  BankAccount::setInterestRate(5.5);   // class name se call, object ki zaroorat nahi
  BankAccount::setInterestRate(-2);    // invalid
  bilal.applyInterest();
  cout << "Bilal balance: " << bilal.checkBalance() << endl;

  cout << "\n--- PIN change ---" << endl;
  bilal.changePin(2233, 5566);
  bilal.logout();
  bilal.login(5566);

  cout << "\n--- Low balance ---" << endl;
  cout << (kusal.isBalanceLow() ? "Low" : "OK") << endl;

  return 0;
}