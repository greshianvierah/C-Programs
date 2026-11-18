#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

string customerName;
double unitsConsumed, ratePerUnit;

void getCustomerDetails() {
    cout << "Enter customer name: ";
    cin >> customerName;

    cout << "Enter units consumed: ";
    cin >> unitsConsumed;

    cout << "Enter rate per unit: ";
    cin >> ratePerUnit;
}

double calculateBill() {
    return unitsConsumed * ratePerUnit;
}

double applyDiscount() {
    if (unitsConsumed > 100)
        return calculateBill() * 0.10;

    return 0;
}

void displayBill() {
    double bill = calculateBill();
    double discount = applyDiscount();
    double finalAmount = bill - discount;

    cout << fixed << setprecision(2);
    cout << "\n========== WATER BILL ==========\n";
    cout << "Customer name: " << customerName << endl;
    cout << "Units consumed: " << unitsConsumed << endl;
    cout << "Bill before discount: " << bill << endl;
    cout << "Discount: " << discount << endl;
    cout << "Amount payable: " << finalAmount << endl;
    cout << "================================\n";
}

int main() {
    getCustomerDetails();
    displayBill();
    return 0;
}
