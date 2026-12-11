#include<iostream>
using namespace std;

class Student{
  string name;
  int rollNo;
  int classNo;
  int maths;
  int englishsub;
  int science;
  int total;
  float percentage;
  float avarage;
  public:
  void getDetails(void);
  void displayName(void);
  void displayRollNo(void);
  void displayClass(void);
  void displayMathno(void);
  void displayenglishsub(void);
  void displayscience(void);
  void displaytotal(void);
  void displaypercentage(void);
  void displayavarage(void);
};

void Student :: getDetails(void){
  cout<<"Enter the Name of The Student: "<<endl;
  getline(cin, name);
  cout<<"Enter The Roll No of The Student: "<<endl;
  cin>>rollNo;
  cout<<"Enter The Class No of The Student: "<<endl;
  cin>>classNo;
  cout<<"Enter The Marks of Math subject of The Student: "<<endl;
  cin>>maths;
  cout<<"Enter The Marks of Science subject of The Student: "<<endl;
  cin>>science;
  cout<<"Enter The Marks of english subject of the Student: "<<endl;
  cin>>englishsub;
}
void Student :: displayName(void){
  cout<<"The Name of The Student is: "<<name<<endl;
}
void Student :: displayRollNo(void){
  cout<<"The Roll No of The Student is: "<<rollNo<<endl;
}
void Student :: displayClass(void){
  cout<<"Student Study in: "<<classNo<<" class"<<endl;
}
void Student :: displayMathno(void){
  cout<<"The Student Score :"<<maths<<" in The Math Subject"<<endl;
}
void Student :: displayscience(void){
  cout<<"The Student Score :"<<science<<" in The Science"<<endl;
}
void Student :: displayenglishsub(void){
  cout<<"The Student Score :"<<englishsub<<" in The English Subject"<<endl;
}
void Student :: displaytotal(void){
  total = maths + englishsub + science;
  cout<<"Total Marks of Student: "<<name<<" is "<<total<<endl;
}
void Student :: displaypercentage(void){
  percentage = (total / 300.0) * 100;
 cout<<"Student score: "<<percentage<<"% in The Exam"<<endl;
}
void Student :: displayavarage(void){
avarage = total / 3.0;
cout<<"the avarage of the student marks of all subject is :"<<avarage<<endl;
}

int main(){

Student s1;
s1.getDetails();
s1.displaytotal();
s1.displaypercentage();
s1.displayavarage();



  
  return 0;
}