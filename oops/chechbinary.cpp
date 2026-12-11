#include <iostream>
#include <string>
using namespace std;

class Checkbinary {
    string binary;

public:
    void read(void);
    void ch_bin(void);
};

void Checkbinary::read(void) {
    cout << "Enter the Binary Number: ";
    cin >> binary;
    
}

void Checkbinary::ch_bin(void) {
    for (int i = 0; i < binary.length(); i++) {

        if (binary.at(i) != '0' && binary.at(i) != '1') {
            cout << "Incorrect Binary Format" << endl;
            return;
        }
    }

    cout << "Correct Binary Format" << endl;
}

int main() {
    Checkbinary b;

    b.read();
    b.ch_bin();

    return 0;
}