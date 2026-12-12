#include <iostream>
#include <string>
using namespace std;

class BankAccount
{
private:
  int accNo;
  static int nextAccNo;
  static const int minBalance = 500;
  string holderName;
  double balance;
  int pin;
  bool isLoggedIn;

  bool verifyPin(int enteredPin) const { return pin == enteredPin; }

public:
  BankAccount(string name, int pin)
      : accNo(nextAccNo++), holderName(name), balance(0), pin(pin), isLoggedIn(false) {}

  void login(int enteredPin)
  {
    if (verifyPin(enteredPin))
    {
      isLoggedIn = true;
      cout << "Login Successful" << endl;
    }
    else
    {
      cout << "Incorrect PIN" << endl;
    }
  }

  void logout() { isLoggedIn = false; }

  void deposit(double amount)
  {
    if (!isLoggedIn)
    {
      cout << "Please login first" << endl;
      return;
    }
    if (amount > 0)
      balance += amount;
    else
      cout << "Invalid amount" << endl;
  }

  void withdraw(double amount)
  {
    if (!isLoggedIn)
    {
      cout << "Please login first" << endl;
      return;
    }
    if (amount <= 0)
      cout << "Invalid amount" << endl;
    else if (balance - amount >= minBalance)
      balance -= amount;
    else
      cout << "Insufficient balance (minimum " << minBalance << " required)" << endl;
  }

  double checkBalance() const
  {
    if (!isLoggedIn)
    {
      cout << "Please login first" << endl;
      return -1;
    }
    return balance;
  }

  void changePin(int oldPin, int newPin)
  {
    if (!isLoggedIn)
    {
      cout << "Please login first" << endl;
      return;
    }
    if (verifyPin(oldPin))
      pin = newPin;
    else
      cout << "Incorrect old PIN" << endl;
  }

  bool isBalanceLow() const { return balance < minBalance; }

  void showAccNo() const
  {
    cout << "Your Bank Account No is: " << accNo << endl;
  }
};

int BankAccount::nextAccNo = 1000;

int main()
{
  BankAccount bilal("Bilal", 2233), kusal("Kusal", 4412);

  cout << "--- Account numbers ---" << endl;
  bilal.showAccNo();
  kusal.showAccNo();

  cout << "\n--- Bina login ke operation (fail hona chahiye) ---" << endl;
  bilal.deposit(500);
  bilal.checkBalance();

  cout << "\n--- Galat PIN se login ---" << endl;
  bilal.login(1111);

  cout << "\n--- Sahi PIN se login ---" << endl;
  bilal.login(2233);

  cout << "\n--- Deposit aur withdraw ---" << endl;
  bilal.deposit(1000);
  cout << "Balance: " << bilal.checkBalance() << endl;
  bilal.withdraw(300);
  cout << "Balance: " << bilal.checkBalance() << endl;
  bilal.withdraw(400); // 700-400=300 < 500, fail hoga
  cout << "Balance: " << bilal.checkBalance() << endl;

  cout << "\n--- Low balance check ---" << endl;
  cout << (bilal.isBalanceLow() ? "Balance low hai" : "Balance theek hai") << endl;

  cout << "\n--- PIN change ---" << endl;
  bilal.changePin(9999, 5566); // galat old pin
  bilal.changePin(2233, 5566); // sahi old pin

  cout << "\n--- Logout aur naye PIN se login ---" << endl;
  bilal.logout();
  bilal.login(2233); // purana pin, fail
  bilal.login(5566); // naya pin, success
  cout << "Balance: " << bilal.checkBalance() << endl;

  bilal.logout();
  bilal.deposit(100); // logout ke baad fail

  return 0;
}