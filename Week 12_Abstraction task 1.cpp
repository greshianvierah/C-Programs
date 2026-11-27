#include <iostream>
#include <string>
using namespace std;

class MedicalStaff {
protected:
    string staffName;
    string staffID;

public:
    MedicalStaff(string name, string id) {
        staffName = name;
        staffID = id;
    }

    void displayDetails() {
        cout << "Staff name: " << staffName << endl;
        cout << "Staff ID: " << staffID << endl;
    }

    // Pure virtual function makes this an abstract class.
    virtual double calculateSalary() = 0;

    virtual ~MedicalStaff() { }
};

class Doctor : public MedicalStaff {
private:
    double basicSalary;
    double allowance;

public:
    Doctor(string name, string id, double basic, double extra)
        : MedicalStaff(name, id) {
        basicSalary = basic;
        allowance = extra;
    }

    double calculateSalary() override {
        return basicSalary + allowance;
    }
};

class Nurse : public MedicalStaff {
private:
    double basicSalary;
    double overtimePay;

public:
    Nurse(string name, string id, double basic, double overtime)
        : MedicalStaff(name, id) {
        basicSalary = basic;
        overtimePay = overtime;
    }

    double calculateSalary() override {
        return basicSalary + overtimePay;
    }
};

int main() {
    Doctor doctor1("Dr. Amina", "D001", 80000, 15000);
    Nurse nurse1("Peter", "N001", 45000, 5000);

    MedicalStaff *staffPointer;

    staffPointer = &doctor1;
    staffPointer->displayDetails();
    cout << "Doctor salary: " << staffPointer->calculateSalary() << endl;

    cout << endl;

    staffPointer = &nurse1;
    staffPointer->displayDetails();
    cout << "Nurse salary: " << staffPointer->calculateSalary() << endl;

    return 0;
}
