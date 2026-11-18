#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

string employeeName;
double basicSalary, overtimeHours, ratePerHour;

void getEmployeeDetails() {
    cout << "Enter employee name: ";
    cin >> employeeName;

    cout << "Enter basic salary: ";
    cin >> basicSalary;

    cout << "Enter overtime hours: ";
    cin >> overtimeHours;

    cout << "Enter overtime rate per hour: ";
    cin >> ratePerHour;
}

double calculateOvertimePay() {
    return overtimeHours * ratePerHour;
}

double calculateNetSalary() {
    return basicSalary + calculateOvertimePay();
}

void displayPayslip() {
    cout << fixed << setprecision(2);
    cout << "\n========== EMPLOYEE PAYSLIP ==========\n";
    cout << "Employee name: " << employeeName << endl;
    cout << "Basic salary: " << basicSalary << endl;
    cout << "Overtime hours: " << overtimeHours << endl;
    cout << "Overtime pay: " << calculateOvertimePay() << endl;
    cout << "Net salary: " << calculateNetSalary() << endl;
    cout << "======================================\n";
}

int main() {
    getEmployeeDetails();
    displayPayslip();
    return 0;
}
