#include <iostream>
#include "analysis.h"

using namespace std;

int main() {
    string filename;

    cout << "Project 1: Understanding Maternal Mortality" << endl;
    cout << "Enter a file name you want to use: ";
    cin >> filename;

    vector<vector<string>> data = loadCSV(filename);
    if (data.size() == 0) {
        return 1;
    }

    cout << "Which option would you like?" << endl;
    cout << "  1. Display data" << endl;
    cout << "  2. Print a selected row" << endl;
    cout << "  3. Single factor analysis" << endl;
    cout << "  4. Two factor analysis" << endl;
    cout << "Your choice: ";

    int choice;
    cin >> choice;

    if (choice == 1) {
        displayData(data);
    }
    else if (choice == 2) {
        printRow(data);
    }
    else if (choice == 3) {
        singleFactorAnalysis(data);
    }
    else if (choice == 4) {
        twoFactorAnalysis(data);
    }
    else {
        cout << "Invalid option." << endl;
    }

    return 0;
}
