//This Topic Tells about Default Arguments , Initiailation List, Copy Constructor
#include<iostream>
using namespace std;
class Rectangle{
  int length;
  int width;
  public:
  Rectangle(int l  = 5, int w = 3) : length(l) , width(w){}
  Rectangle(const Rectangle &s){
    length = s.length;
    width = s.width;
  }
  int area(void){
    return length * width;
  }
  void display(){
    cout<<"length: "<<length<<endl<<"width: "<<width<<endl;
    cout<<"area: "<<area()<<endl;
  }
};
int main(){
  Rectangle s1;
  s1.display();
  Rectangle s2 = s1;
  s2.display();


}