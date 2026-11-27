#include <iostream>
#include <string>
using namespace std;

class Person {
protected:
    string name;
    int age;

public:
    void inputPerson() {
        cout << "Enter name: ";
        cin >> name;

        cout << "Enter age: ";
        cin >> age;
    }

    void displayPerson() {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
    }
};

class Student : public Person {
private:
    string admissionNumber;
    string studentClass;

public:
    void inputStudent() {
        inputPerson();

        cout << "Enter admission number: ";
        cin >> admissionNumber;

        cout << "Enter class: ";
        cin >> studentClass;
    }

    void displayStudent() {
        cout << "\n===== STUDENT DETAILS =====\n";
        displayPerson();
        cout << "Admission number: " << admissionNumber << endl;
        cout << "Class: " << studentClass << endl;
    }
};

int main() {
    Student student1;

    student1.inputStudent();
    student1.displayStudent();

    return 0;
}
