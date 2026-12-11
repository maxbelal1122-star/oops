#include <iostream>
#include <string>
using namespace std;

class Library {
    string bookName;
    string author;
    int bookId;
    int price;
    int copies;
    static int totalbooks;

public:
    Library() {                     // constructor
        totalbooks++;               // har naye object par +1
    }

    void setTitle() {
        cout << "Enter The Name of The Book: " << endl;
        getline(cin, bookName);
    }
    void setAuthor() {
        cout << "Enter The Name of Author of the book" << endl;
        getline(cin, author);
    }
    void setId() {
        cout << "Enter the id of the book" << endl;
        cin >> bookId;
        cin.ignore();
    }
    void setPrice() {
        cout << "Enter the price of the book" << endl;
        cin >> price;
        cin.ignore();
    }
    void setCopies() {
        cout << "Enter the total copies sold of the book" << endl;
        cin >> copies;
        cin.ignore();
        // totalbooks += copies;  <-- hata diya
    }

    void getTitle()  { cout << "Book Name: " << bookName << endl; }
    void getAuthor() { cout << "Author Name: " << author << endl; }
    void getId()     { cout << "Book ID: " << bookId << endl; }
    void getPrice()  { cout << "Book Price: " << price << endl; }
    void getCopies() { cout << "Total Copies Sold: " << copies << endl; }

    static void Showtotalbooks();
};

int Library::totalbooks = 0;

void Library::Showtotalbooks() {
    cout << "The Total book is " << totalbooks << endl;
}

int main() {
    Library b1, b2;                 // 2 objects

    b1.setTitle();
    b1.setAuthor();
    b1.setId();
    b1.setPrice();
    b1.setCopies();

    b2.setTitle();
    b2.setAuthor();
    b2.setId();
    b2.setPrice();
    b2.setCopies();

    b1.getTitle();
    b1.getAuthor();
    b1.getId();
    b1.getPrice();
    b1.getCopies();

    b2.getTitle();
    b2.getAuthor();
    b2.getId();
    b2.getPrice();
    b2.getCopies();

    Library::Showtotalbooks();      // The Total book is 2
    return 0;
}