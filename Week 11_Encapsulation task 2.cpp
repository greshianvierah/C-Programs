#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

class Student {
private:
    string studentName;
    string admissionNumber;
    double feeBalance;

public:
    void inputStudentData() {
        cout << "Enter student name: ";
        cin >> studentName;

        cout << "Enter admission number: ";
        cin >> admissionNumber;

        cout << "Enter fee balance: ";
        cin >> feeBalance;
    }

    void makePayment() {
        double payment;

        cout << "Enter payment amount: ";
        cin >> payment;

        if (payment > 0 && payment <= feeBalance) {
            feeBalance -= payment;
            cout << "Payment made successfully.\n";
        } else {
            cout << "Invalid payment amount.\n";
        }
    }

    void displayStatus() {
        cout << fixed << setprecision(2);
        cout << "\n===== STUDENT FEE STATUS =====\n";
        cout << "Student name: " << studentName << endl;
        cout << "Admission number: " << admissionNumber << endl;
        cout << "Remaining fee balance: " << feeBalance << endl;
    }
};

int main() {
    Student student1;

    student1.inputStudentData();
    student1.makePayment();
    student1.displayStatus();

    return 0;
}
