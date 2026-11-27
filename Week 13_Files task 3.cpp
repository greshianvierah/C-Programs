#include <iostream>
#include <fstream>
using namespace std;

int main() {
    ifstream inputFile("sales.txt");
    double transactionAmount, totalSales = 0;

    if (!inputFile) {
        cout << "Error: Could not open sales.txt\n";
        return 1;
    }

    // Read each transaction and add it to the running total.
    while (inputFile >> transactionAmount) {
        totalSales += transactionAmount;
    }

    inputFile.close();

    cout << "Total sales for the day: " << totalSales << endl;

    return 0;
}
