#include<iostream>
using namespace std;

class Employee{
  int id;
  int count;
  public:
  void setData(void){
    cout<<"Enter The Id"<<endl;
    cin>>id;
  }
  void getData(void){
    cout<<id;
  }
};
int main(){
  Employee harry;
  harry.setData();
  harry.getData();
  return 0;

}