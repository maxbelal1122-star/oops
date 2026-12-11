// typedef is used for creating an alias for an existing data type, making code more readable and maintainable
#include<iostream>
using namespace std;

typedef struct employee{
  int eId;
  char favChar;
  float salary;
} ep ;

int main(){
  ep harry;
  harry.eId = 1;
  harry.favChar = 'c';
  harry.salary = 120000.50;
  
  cout << "Employee ID: " << harry.eId << endl;
  cout << "Favorite Char: " << harry.favChar << endl;
  cout << "Salary: " << harry.salary << endl;
  
  return 0;
}