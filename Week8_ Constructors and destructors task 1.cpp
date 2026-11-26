#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

class BankAccount {
private:
    string accountHolder;
    string accountNumber;
    double accountBalance;

public:
    // Constructor initializes the account details.
    BankAccount(string holder, string number, double balance) {
        accountHolder = holder;
        accountNumber = number;
        accountBalance = balance;
        cout << "Account successfully created\n";
    }

    void displayAccount() {
        cout << fixed << setprecision(2);
        cout << "\n===== BANK ACCOUNT DETAILS =====\n";
        cout << "Account holder: " << accountHolder << endl;
        cout << "Account number: " << accountNumber << endl;
        cout << "Account balance: " << accountBalance << endl;
    }

    // Destructor runs when the object is destroyed.
    ~BankAccount() {
        cout << "Account closed successfully\n";
    }
};

int main() {
    BankAccount account1("John Kamau", "ACC001", 25000.00);
    account1.displayAccount();

    return 0;
}
