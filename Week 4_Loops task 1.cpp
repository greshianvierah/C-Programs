#include <iostream>
#include <iomanip>
#include <string>
using namespace std;

int main() {
    string employeeName;
    double basicSalary, bonus, totalSalary;

    // Repeat the process for five employees.
    for (int i = 1; i <= 5; i++) {
        cout << "Enter details for employee " << i << endl;

        cout << "Employee name: ";
        cin >> employeeName;

        cout << "Basic salary: ";
        cin >> basicSalary;

        bonus = 0.05 * basicSalary;
        totalSalary = basicSalary + bonus;

        cout << fixed << setprecision(2);
        cout << "----- EMPLOYEE REPORT -----"<<endl;
        cout << "Name: " << employeeName << endl;
        cout << "Basic salary: " << basicSalary << endl;
        cout << "Bonus: " << bonus << endl;
        cout << "Total salary: " << totalSalary << endl;
    }

    return 0;
}
