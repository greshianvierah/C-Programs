#include <iostream>
#include <fstream>
#include <string>
using namespace std;

int main() {
    string bookTitle;

    // ios::app adds new records without deleting existing records.
    ofstream outputFile("borrowed_books.txt", ios::app);

    if (!outputFile) {
        cout << "Error: Could not open the file.\n";
        return 1;
    }

    cout << "Enter book title: ";
    cin >> bookTitle;

    outputFile << bookTitle << endl;
    outputFile.close();

    cout << "Book title successfully stored in borrowed_books.txt\n";

    return 0;
}
