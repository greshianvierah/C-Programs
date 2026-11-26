#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double balance, withdrawalAmount;

    cout << "Enter account balance: ";
    cin >> balance;

    while (balance > 0) {
        cout << "Current balance: " << fixed << setprecision(2) << balance << endl;
        cout << "Enter withdrawal amount (0 to stop): ";
        cin >> withdrawalAmount;

        if (withdrawalAmount == 0) {
            cout << "Transaction stopped by customer.\n";
            break;
        }

        if (withdrawalAmount < 0) {
            cout << "Enter a valid positive amount.\n";
        } else if (withdrawalAmount > balance) {
            cout << "Insufficient balance. Withdrawal stopped.\n";
            break;
        } else {
            balance = balance - withdrawalAmount;
            cout << "Withdrawal successful.\n";
            cout << "Remaining balance: " << balance << endl;
        }
    }

    if (balance == 0)
        cout << "Your account balance is zero.\n";

    return 0;
}
