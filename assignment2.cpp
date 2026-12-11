#include <iostream>
using namespace std;

class Bank {
public:
    void interestRate() {
        cout << "General Bank Interest Rate: 5.0%" << endl;
    }
};

class SBI : public Bank {
public:
    // Overriding the base class function
    void interestRate() {
        cout << "SBI Interest Rate: 6.5%" << endl;
    }
};

int main() {
    SBI sbiObj;
    sbiObj.interestRate();
    return 0;
}