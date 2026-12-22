// in this program we will learn about default constructor , destoctuctor , execution order
#include<iostream>
using namespace std;
class Counter{
  int id;
  static int alive;
  public: 
  Counter(){
    id = 0;
    alive++;
    id = alive;
  }
  ~ Counter(){
    alive--;
  }
    void showId(void){
    cout<<"how many alive: "<<id<<endl;
  }
};
int Counter :: alive = 0;
int main(){
  Counter c1, c2 , c3;
  c1.showId();
  c2.showId();
  c3.showId();
}