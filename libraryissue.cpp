
#include <iostream>
#include <string>
using namespace std;

// ================= Book Class =================
class Book
{
  int bookId;
  string title;
  bool isIssued;

public:
  Book();
  Book(int id, string t);

  void setBookId(int id);
  void setTitle(string t);
  void setIsIssued(bool status);

  int getBookId(void);
  string getTitle(void);
  bool getIsIssued(void);

  void displayBook(void);
};

// ================= Member Class =================
class Member
{
  int memberId;
  string name;
  int booksIssued;
  float fineAmount;

  static int totalIssuedBooks;
  static float finePerDay;

public:
  Member();
  Member(int id, string n);

  void setMemberId(int id);
  void setName(string n);
  void setBooksIssued(int count);
  void setFineAmount(float fine);

  int getMemberId(void);
  string getName(void);
  int getBooksIssued(void);
  float getFineAmount(void);

  bool canIssueMore(void);
  bool issueBook(Book &b);
  bool returnBook(Book &b);
  float calculateFine(int daysLate);
  bool payFine(float amount);
  void displayMember(void);

  static void setFinePerDay(float fine);
  static float getFinePerDay(void);
  static void showTotalIssuedBooks(void);
};

// ================= Book Functions =================
Book::Book()
{
  bookId = 0;
  title = "Unknown";
  isIssued = false;
}

Book::Book(int id, string t)
{
  bookId = id;
  title = t;
  isIssued = false;
}

void Book::setBookId(int id)
{
  bookId = id;
}

void Book::setTitle(string t)
{
  title = t;
}

void Book::setIsIssued(bool status)
{
  isIssued = status;
}

int Book::getBookId(void)
{
  return bookId;
}

string Book::getTitle(void)
{
  return title;
}

bool Book::getIsIssued(void)
{
  return isIssued;
}

void Book::displayBook(void)
{
  cout << "Book ID: " << bookId
       << " | Title: " << title
       << " | Status: " << (isIssued ? "Issued" : "Available") << endl;
}

// ================= Member Functions =================
int Member::totalIssuedBooks = 0;
float Member::finePerDay = 5;

Member::Member()
{
  memberId = 0;
  name = "Unknown";
  booksIssued = 0;
  fineAmount = 0;
}

Member::Member(int id, string n)
{
  memberId = id;
  name = n;
  booksIssued = 0;
  fineAmount = 0;
}

void Member::setMemberId(int id)
{
  memberId = id;
}

void Member::setName(string n)
{
  name = n;
}

void Member::setBooksIssued(int count)
{
  booksIssued = count;
}

void Member::setFineAmount(float fine)
{
  fineAmount = fine;
}

int Member::getMemberId(void)
{
  return memberId;
}

string Member::getName(void)
{
  return name;
}

int Member::getBooksIssued(void)
{
  return booksIssued;
}

float Member::getFineAmount(void)
{
  return fineAmount;
}

bool Member::canIssueMore(void)
{
  return booksIssued < 3;
}

bool Member::issueBook(Book &b)
{
  if (b.getIsIssued())
  {
    cout << "[FAIL] " << b.getTitle() << " pehle se issue hai." << endl;
    return false;
  }
  if (!canIssueMore())
  {
    cout << "[FAIL] " << name << " ki limit (3 books) poori ho chuki hai." << endl;
    return false;
  }
  if (fineAmount > 0)
  {
    cout << "[FAIL] " << name << " ka fine pending hai: Rs." << fineAmount << endl;
    return false;
  }

  b.setIsIssued(true);
  booksIssued++;
  totalIssuedBooks++;
  cout << "[OK] " << b.getTitle() << " issue hui -> " << name << endl;
  return true;
}

bool Member::returnBook(Book &b)
{
  if (!b.getIsIssued() || booksIssued == 0)
  {
    cout << "[FAIL] " << b.getTitle() << " return nahi ho sakti (issue hi nahi hai)." << endl;
    return false;
  }

  b.setIsIssued(false);
  booksIssued--;
  totalIssuedBooks--;
  cout << "[OK] " << b.getTitle() << " return hui <- " << name << endl;
  return true;
}

float Member::calculateFine(int daysLate)
{
  if (daysLate <= 0)
  {
    cout << "Koi fine nahi (on time)." << endl;
    return 0;
  }
  float fine = daysLate * finePerDay;
  fineAmount += fine;
  cout << name << " par fine laga: " << daysLate << " din x Rs." << finePerDay
       << " = Rs." << fine << endl;
  return fine;
}

bool Member::payFine(float amount)
{
  if (amount <= 0)
  {
    cout << "[FAIL] Invalid amount." << endl;
    return false;
  }
  if (amount > fineAmount)
  {
    cout << "[FAIL] Amount fine se zyada hai. Pending fine: Rs." << fineAmount << endl;
    return false;
  }

  fineAmount -= amount;
  cout << "[OK] " << name << " ne Rs." << amount << " jama kiye. Baaki fine: Rs."
       << fineAmount << endl;
  return true;
}

void Member::displayMember(void)
{
  cout << "Member ID: " << memberId
       << " | Name: " << name
       << " | Books Issued: " << booksIssued
       << " | Fine: Rs." << fineAmount << endl;
}

void Member::setFinePerDay(float fine)
{
  finePerDay = fine;
  cout << "Fine per day badal kar Rs." << finePerDay << " kar diya gaya." << endl;
}

float Member::getFinePerDay(void)
{
  return finePerDay;
}

void Member::showTotalIssuedBooks(void)
{
  cout << "Total Issued Books (abhi library se bahar): " << totalIssuedBooks << endl;
}

// ================= Main =================
int main()
{
  Book books[5] = {
      Book(1, "C Programming"),
      Book(2, "Data Structures"),
      Book(3, "DBMS"),
      Book(4, "Operating System"),
      Book(5, "Computer Networks")};

  Member members[3] = {
      Member(201, "Rahul"),
      Member(202, "Priya"),
      Member(203, "Amit")};

  cout << "=== Initial Books ===" << endl;
  for (int i = 0; i < 5; i++)
    books[i].displayBook();

  cout << "\n=== Initial Members ===" << endl;
  for (int i = 0; i < 3; i++)
    members[i].displayMember();

  cout << "\nFine per day: Rs." << Member::getFinePerDay() << endl;

  cout << "\n=== Rahul 3 books issue karta hai ===" << endl;
  members[0].issueBook(books[0]);
  members[0].issueBook(books[1]);
  members[0].issueBook(books[2]);

  cout << "\n=== Rahul 4th book try karta hai (limit) ===" << endl;
  members[0].issueBook(books[3]);

  cout << "\n=== Priya already issued book try karti hai ===" << endl;
  members[1].issueBook(books[0]);

  cout << "\n=== Priya available book leti hai ===" << endl;
  members[1].issueBook(books[3]);
  Member::showTotalIssuedBooks();

  cout << "\n=== Rahul DS book 5 din late return karta hai ===" << endl;
  members[0].returnBook(books[1]);
  members[0].calculateFine(5);

  cout << "\n=== Rahul fine pending me book lena chahta hai ===" << endl;
  members[0].issueBook(books[4]);

  cout << "\n=== Rahul fine bharta hai ===" << endl;
  members[0].payFine(10);
  members[0].payFine(100);   // zyada amount, fail hoga
  members[0].payFine(15);    // baaki fine clear

  cout << "\n=== Ab Rahul book le sakta hai ===" << endl;
  members[0].issueBook(books[4]);

  cout << "\n=== Fine per day change: Rs.10 ===" << endl;
  Member::setFinePerDay(10);

  cout << "\n=== Amit book leta hai, 3 din late return karta hai ===" << endl;
  members[2].issueBook(books[1]);
  members[2].returnBook(books[1]);
  members[2].calculateFine(3);

  cout << "\n=== Amit bina issue ki book return karta hai ===" << endl;
  members[2].returnBook(books[2]);

  cout << "\n=== Final Books ===" << endl;
  for (int i = 0; i < 5; i++)
    books[i].displayBook();

  cout << "\n=== Final Members ===" << endl;
  for (int i = 0; i < 3; i++)
    members[i].displayMember();

  cout << endl;
  Member::showTotalIssuedBooks();

  return 0;
}