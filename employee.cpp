#include <iostream>
#include <string>
using namespace std;

class Employee {
private:
  int empId;
  string name;
  double basicSalary;
  string department;
  double bonus;

  static string companyName;
  static int employeeCount;

public:
  Employee(int id, string n, double salary, string dept)
    : empId(id), name(n), basicSalary(salary), department(dept), bonus(0) {
    employeeCount++;
  }

  // ---------- static functions ----------
  static int getEmployeeCount() { return employeeCount; }
  static string getCompanyName() { return companyName; }

  // ---------- allowances / deductions ----------
  double calculateHRA() const { return basicSalary * 0.20; }
  double calculateDA()  const { return basicSalary * 0.10; }
  double calculatePF()  const { return basicSalary * 0.12; }

  // ---------- salary ----------
  double grossSalary() const {
    return basicSalary + calculateHRA() + calculateDA() + bonus;
  }

  double netSalary() const {
    return grossSalary() - calculatePF();
  }

  double yearlyPackage() const {
    return netSalary() * 12;
  }

  // ---------- updates ----------
  void giveBonus(double amount) {
    if (amount <= 0) {
      cout << "Invalid bonus amount" << endl;
      return;
    }
    bonus += amount;
    cout << "Bonus of " << amount << " given to " << name << endl;
  }

  void increaseSalary(double percent) {
    if (percent <= 0) {
      cout << "Invalid percent" << endl;
      return;
    }
    basicSalary += basicSalary * percent / 100;
    cout << name << "'s salary increased by " << percent << "%" << endl;
  }

  void changeDepartment(const string& newDept) {
    department = newDept;
    cout << name << " moved to " << department << " department" << endl;
  }

  // ---------- compare ----------
  bool isHigherEarner(const Employee& other) const {
    return grossSalary() > other.grossSalary();
  }

  // ---------- display ----------
  void display() const {
    cout << "\n===== Employee Details =====" << endl;
    cout << "Company     : " << companyName << endl;
    cout << "ID          : " << empId << endl;
    cout << "Name        : " << name << endl;
    cout << "Department  : " << department << endl;
    cout << "Basic       : " << basicSalary << endl;
    cout << "HRA         : " << calculateHRA() << endl;
    cout << "DA          : " << calculateDA() << endl;
    cout << "Bonus       : " << bonus << endl;
    cout << "PF          : " << calculatePF() << endl;
    cout << "Gross       : " << grossSalary() << endl;
    cout << "Net         : " << netSalary() << endl;
    cout << "Yearly Pkg  : " << yearlyPackage() << endl;
  }

  string getName() const { return name; }
};

// static members ki definition class ke BAHAR
string Employee::companyName = "Raj Kamla LTD";
int Employee::employeeCount = 0;

int main() {
  cout << "Company: " << Employee::getCompanyName() << endl;
  cout << "Employees (shuru mein): " << Employee::getEmployeeCount() << endl;

  Employee e1(101, "Bilal", 30000, "IT");
  Employee e2(102, "Kusal", 35000, "HR");

  cout << "Employees ab: " << Employee::getEmployeeCount() << endl;

  e1.display();
  e2.display();

  e1.giveBonus(5000);
  e1.increaseSalary(10);
  e1.changeDepartment("Finance");
  e1.display();

  if (e1.isHigherEarner(e2))
    cout << e1.getName() << " zyada kamata hai " << e2.getName() << " se" << endl;
  else
    cout << e1.getName() << " zyada nahi kamata " << e2.getName() << " se" << endl;

  return 0;
}