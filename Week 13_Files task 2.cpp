#include <iostream>
#include <fstream>
#include <string>
using namespace std;

// The structure represents one student's record.
struct Student {
    char name[50];
    char registrationNumber[30];
    float totalMarks;
};

int main() {
    ifstream inputFile("results.dat", ios::binary);

    if (!inputFile) {
        cout << "Error: Could not open results.dat\n";
        return 1;
    }

    Student student;

    cout << "===== STUDENT EXAMINATION RESULTS =====\n";

    // Read records one at a time until the end of the binary file.
    while (inputFile.read(reinterpret_cast<char*>(&student), sizeof(Student))) {
        cout << "Name: " << student.name << endl;
        cout << "Marks: " << student.totalMarks << endl;
        cout << "-----------------------------\n";
    }

    inputFile.close();
    return 0;
}
