#include <iostream>
#include <string>
using namespace std;

class ShopInventory
{
  int productId;
  string name;
  float price;
  int quantitiy;
  static float totalstockValue;
  string brand;

public:
  ShopInventory(int productid1, string n, float p, int q, string b)
  {
    productId = productid1;
    name = n;
    price = p;
    quantitiy = q;
    brand = b;
    totalstockValue += price * quantitiy; // += taaki sabhi objects ka total bane
  }
  void addstock(int);
  bool sellproduct(int);
  float calculateGST(void);
  float finalPrice(void);
  bool isInStock(void);
  void display(void);
  static void showTotalstockvalue(void);
};

void ShopInventory::addstock(int amount)
{
  quantitiy += amount;
  totalstockValue += price * amount;
  cout << "Stock Added: " << amount << endl;
}

bool ShopInventory::sellproduct(int amount)
{
  if (amount <= 0)
  {
    cout << "Invalid Quantity" << endl;
    return false;
  }
  else if (quantitiy < amount)
  {
    cout << "Insufficient stock" << endl;
    return false;
  }
  else
  {
    quantitiy -= amount;
    totalstockValue -= price * amount;
    cout << "Sold: " << amount << endl;
    return true;
  }
}

float ShopInventory::calculateGST(void)
{
  return price * 0.18;
}

float ShopInventory::finalPrice(void)
{
  return price + calculateGST();
}

bool ShopInventory::isInStock(void)
{
  if (0 < quantitiy)
  {
    cout << "We Have Stock" << endl;
    return true;
  }
  else
  {
    cout << "We don't have stock" << endl;
    return false;
  }
}

void ShopInventory::display(void)
{
  cout << "-----------------------------" << endl;
  cout << "Product ID   : " << productId << endl;
  cout << "Name         : " << name << endl;
  cout << "Brand        : " << brand << endl;
  cout << "Price        : " << price << endl;
  cout << "Quantity     : " << quantitiy << endl;
  cout << "GST (18%)    : " << calculateGST() << endl;
  cout << "Final Price  : " << finalPrice() << endl;
  cout << "-----------------------------" << endl;
}

float ShopInventory::totalstockValue = 0;

void ShopInventory::showTotalstockvalue(void)
{
  cout << "Total Stock Value: " << totalstockValue << endl;
}

int main()
{
  ShopInventory p1(101, "Laptop", 55000, 10, "Dell");
  ShopInventory p2(102, "Mouse", 500, 50, "Logitech");
  ShopInventory p3(103, "Keyboard", 1200, 25, "HP");

  p1.display();
  p2.display();
  p3.display();

  ShopInventory::showTotalstockvalue();

  cout << "\n--- Operations ---" << endl;
  p1.addstock(5);
  p2.sellproduct(10);
  p3.sellproduct(30); // insufficient stock dikhayega
  p3.isInStock();

  cout << "\n--- After Updates ---" << endl;
  p1.display();
  p2.display();
  p3.display();

  ShopInventory::showTotalstockvalue();

  return 0;
}