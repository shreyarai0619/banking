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
class CheckingAccount : public BankAccount {
private:
    double overdraftLimit;

public:
    // Constructor
    CheckingAccount(int accNo, string name, double bal, double limit)
        : BankAccount(accNo, name, bal) {
        overdraftLimit = limit;
    }

    // Check Overdraft
    void checkOverdraft(double amount) {
        if (amount <= balance + overdraftLimit) {
            cout << "Withdrawal allowed.\n";
        } else {
            cout << "Overdraft limit exceeded!\n";
        }
    }
};

// ===== Main =====
int main() {
    CheckingAccount c(102, "Shreya", 3000, 2000);

    c.display();

    c.checkOverdraft(4000); // allowed
    c.checkOverdraft(6000); // exceeds limit

    return 0;
}