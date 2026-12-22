#include<iostream>
using namespace std;

class Box{
  int length;
  int width;
  int height;
  public:
  Box & setLength(int l){
   this-> length = l;
    return *this;
  }
  Box & setHeight(int h){
    this-> height = h;
    return *this;
  }
  Box & setWidth(int w){
    this-> width = w;
    return *this;
  }
  void display(void){
    cout<<"Length: "<<length<<endl;
    cout<<"height: "<<height<<endl;
    cout<<"width: "<<width<<endl;
    cout<<"Area: "<<Area()<<endl;
    cout<<"Perimeter: "<<Parimeter()<<endl;
    cout<<"Volume: "<<volume()<<endl;
    cout<<"Surface: "<<surfaceArea()<<endl;
    if(isCube()){
      cout<<"It is a cube"<<endl;
    }
    else{
      cout<<"Ye cube nahi hai"<<endl;
    }
    
  

  }
  double Area(void);
  double Parimeter(void);
  double volume(void);
  double surfaceArea(void);
  bool isCube(void);
  void scale(int factor);
  void swapLengthWidth(void);
  void copyFrom(Box & other);
  Box & largerBox(Box & other);

};
double Box :: Area(void){
  return length * width; 
}
double Box :: Parimeter(void){
  return 2 * (length + width);
}
double Box :: volume(void){
  return length * width * height;
}
double Box :: surfaceArea(void){
  return 2 * (length * width + width * height + height * length);
}
bool Box :: isCube(void){
  return length == width && width == height;
}
void Box :: scale(int factor){
  length *= factor;
  height *= factor;
  width *= factor;
}
void Box :: swapLengthWidth(void){
  double temp = length;
  length = width;
  width = temp;
}
void Box :: copyFrom(Box & other){
  length = other.length;
  height = other.height;
  width = other.width;
}
 Box& Box :: largerBox(Box & other){
 if(volume() >= other.volume()) return *this;
return other;
 }


int main(){
  Box b1, b2;

  b1.setLength(2).setWidth(7).setHeight(3);
  b2.copyFrom(b1);
  b2.scale(2);

  cout<<"--- b1 ---"<<endl;
  b1.display();
  cout<<"\n--- b2 ---"<<endl;
  b2.display();

  Box &bigger = b1.largerBox(b2);

  if(&bigger == &b2){
    cout<<"\nb2 bada hai"<<endl;
  }
  else{
    cout<<"\nb1 bada hai"<<endl;
  }
  bigger.display();

  return 0;
}