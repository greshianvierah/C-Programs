#include <iostream>
#include <string>
#include <iomanip>
using namespace std;

class Employee {
private:
    string employeeName;
    string employeeID;
    double basicSalary;

public:
    void setEmployeeDetails() {
        cout << "Enter employee name: ";
        cin >> employeeName;

        cout << "Enter employee ID: ";
        cin >> employeeID;

        cout << "Enter basic salary: ";
        cin >> basicSalary;
    }

    double calculateSalary() {
        return basicSalary + (0.10 * basicSalary);
    }

    void displayEmployeeDetails() {
        cout << fixed << setprecision(2);
        cout << "\n===== EMPLOYEE DETAILS =====\n";
        cout << "Employee name: " << employeeName << endl;
        cout << "Employee ID: " << employeeID << endl;
        cout << "Basic salary: " << basicSalary << endl;
        cout << "Net salary: " << calculateSalary() << endl;
    }
};

int main() {
    Employee employee1;

    employee1.setEmployeeDetails();
    employee1.displayEmployeeDetails();

    return 0;
}
