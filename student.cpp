#include<iostream>
using namespace std;

class Student{
  private:
  string name;
  int rollNo;
  int marks;
  public:
  void setName(string n){
    name = n;
  }
  void setrollNo(int r){
    rollNo = r;
  }
  void setMarks(int m){
    if(m >= 0 && m <= 100){
      marks = m;
    }
    else{
      cout<<"Invalid marks";
    }
  }
  string getName(){
    return name;
  }
  int getrollNo(){
    return rollNo;
  }
  int getMarks(){
    return marks;
  }
  char getGrade(){
    if(marks >= 90) return 'A';
    else if(marks >= 75) return 'B';
    else if(marks >= 33) return 'C';
    else return 'F';
  }
};

int main(){
  Student s1,s2, s3;

  s1.setName("Rahul");
  s1.setrollNo(1);
  s1.setMarks(92);
  
  s2.setName("Priya");
  s2.setrollNo(2);
  s2.setMarks(78);
  
  s3.setName("Amit");
  s3.setrollNo(3);
  s3.setMarks(150);

  cout<<s1.getName()<<endl;
  cout<<s1.getrollNo()<<endl;
  cout<<s1.getMarks()<<endl;
  cout<<s1.getGrade()<<endl;

}