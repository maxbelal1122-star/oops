#include<iostream>
#include<string>
using namespace std;

class Student{
  private:
    string name;
    int rollno;
    int marks;
  public:
    void getInput(){
      cout<<"Enter The Name: ";
      getline(cin, name);
      cout<<"Enter The Roll No: ";
      cin>>rollno;
      cout<<"Enter The Marks of the Student: ";
      cin>>marks;
      cin.ignore();   // newline hatane ke liye, taaki agla getline sahi chale
    }
    void getOutput(){
      cout<<"Name: "<<name<<endl;
      cout<<"Roll No: "<<rollno<<endl;
      cout<<"Marks: "<<marks<<endl;
    }
};

int main(){
 Student s[5];
 for(int i = 0; i < 5; i++){
  s[i].getInput();
 }
 for(int i = 0; i < 5; i++){
  s[i].getOutput();
 }
  return 0;
}