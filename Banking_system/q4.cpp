#include <iostream>
using namespace std;

// ===== Base Class =====
class BankAccount {
protected:
    int accountNumber;
    string accountHolderName;
    double balance;

public:
    BankAccount(int accNo, string name, double bal) {
        accountNumber = accNo;
        accountHolderName = name;
        balance = bal;
    }

    void display() {
        cout << "Account No: " << accountNumber << endl;
        cout << "Name: " << accountHolderName << endl;
        cout << "Balance: " << balance << endl;
    }
};

// ===== Derived Class =====
class FixedDepositAccount : public BankAccount {
private:
    int term;           // months
    double rate;        // interest rate

public:
    // Constructor
    FixedDepositAccount(int accNo, string name, double bal, int t, double r)
        : BankAccount(accNo, name, bal) {
        term = t;
        rate = r;
    }

    // Calculate Interest
    void calculateInterest() {
        double interest = (balance * rate * term) / 100;
        cout << "Interest: " << interest << endl;
    }
};

// ===== Main =====
int main() {
    FixedDepositAccount f(103, "Shreya", 10000, 12, 6);

    f.display();
    f.calculateInterest();

    return 0;
}