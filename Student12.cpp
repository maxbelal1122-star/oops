#include <iostream>
using namespace std;
// This Program focus on concept like Default , Parameterized costructor and overloading .
class Student
{
  string name;
  int marks;

public:
  Student()
  {
    name = "";
    marks = 0;
  }
  Student(string n, int m)
  {
    name = n;
    marks = m;
  }
  void display(void)
  {
    cout << "Name:" << name<<endl;
    cout << "Marks:" << marks<<endl;
  }
};
int main()
{
  Student s1;
  s1.display();
  Student s2("Bilal", 79);
  s2.display();
}