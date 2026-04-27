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

    void deposit(double amount) {
        balance += amount;
    }

    void display() {
        cout << "Account No: " << accountNumber << endl;
        cout << "Name: " << accountHolderName << endl;
        cout << "Balance: " << balance << endl;
    }
};

// ===== Derived Class =====
class SavingsAccount : public BankAccount {
private:
    double interestRate;

public:
    // Constructor
    SavingsAccount(int accNo, string name, double bal, double rate)
        : BankAccount(accNo, name, bal) {
        interestRate = rate;
    }

    // Calculate Interest
    void calculateInterest() {
        double interest = balance * interestRate / 100;
        cout << "Interest: " << interest << endl;
    }
};

// ===== Main =====
int main() {
    SavingsAccount s(101, "Shreya", 5000, 5);

    s.display();
    s.calculateInterest();

    return 0;
}