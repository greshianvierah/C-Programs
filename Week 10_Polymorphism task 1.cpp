#include <iostream>
using namespace std;

class Payment {
public:
    // Cash payment: amount only.
    void processPayment(int amount) {
        cout << "Cash payment amount: " << amount << endl;
    }

    // Card payment: amount plus transaction fee.
    void processPayment(double amount, double transactionFee) {
        cout << "Card final payment: " << amount + transactionFee << endl;
    }

    // Mobile payment: amount plus fee, less discount.
    void processPayment(double amount, double fee, double discount) {
        cout << "Mobile final payment: " << amount + fee - discount << endl;
    }
};

int main() {
    Payment payment1;

    payment1.processPayment(1000);
    payment1.processPayment(2000.0, 50.0);
    payment1.processPayment(1500.0, 30.0, 100.0);

    return 0;
}
