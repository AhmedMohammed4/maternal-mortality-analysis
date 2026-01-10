#include "analysis.h"
#include <iostream>
#include <fstream>
#include <sstream>

using namespace std;

vector<vector<string>> loadCSV(const string& filename) {
    ifstream inFile(filename);
    vector<vector<string>> data;

    if (!inFile) {
        cout << "Error: Cannot open file!" << endl;
        return data;
    }

    string line;
    while (getline(inFile, line)) {
        vector<string> row;
        stringstream ss(line);
        string value;

        while (getline(ss, value, ',')) {
            row.push_back(value);
        }
        data.push_back(row);
    }

    inFile.close();
    return data;
}

void displayData(const vector<vector<string>>& data) {
    for (int i = 0; i < data.size(); i++) {
        for (int j = 0; j < data[i].size(); j++) {
            cout << data[i][j];
            if (j < data[i].size() - 1)
                cout << ",";
        }
        cout << endl;
    }
}

void printRow(const vector<vector<string>>& data) {
    cout << "Enter a row number: ";
    int rowNum;
    cin >> rowNum;

    if (rowNum < 0 || rowNum >= data.size()) {
        cout << "Invalid row number." << endl;
        return;
    }

    for (int i = 0; i < data[rowNum].size(); i++) {
        cout << data[0][i] << ": " << data[rowNum][i] << endl;
    }
}

int findColumnIndex(const vector<string>& header, const string& factor) {
    for (int i = 0; i < header.size(); i++) {
        if (header[i] == factor) {
            return i;
        }
    }
    return -1;
}

void singleFactorAnalysis(const vector<vector<string>>& data) {
    cout << "Enter a factor name: ";
    string factorName;
    cin >> factorName;

    int columnIndex = findColumnIndex(data[0], factorName);
    if (columnIndex == -1) {
        cout << "Factor not found!" << endl;
        return;
    }

    vector<string> categories;
    vector<int> counts;

    for (int i = 1; i < data.size(); i++) {
        string value = data[i][columnIndex];
        bool found = false;

        for (int j = 0; j < categories.size(); j++) {
            if (categories[j] == value) {
                counts[j]++;
                found = true;
                break;
            }
        }

        if (!found) {
            categories.push_back(value);
            counts.push_back(1);
        }
    }

    for (int i = 0; i < categories.size(); i++) {
        cout << factorName << " " << categories[i]
             << ": " << counts[i] << " records" << endl;
    }
}

void twoFactorAnalysis(const vector<vector<string>>& data) {
    cout << "Enter a factor name: ";
    string factor1;
    cin >> factor1;

    cout << "Enter a second factor name: ";
    string factor2;
    cin >> factor2;

    int col1 = findColumnIndex(data[0], factor1);
    int col2 = findColumnIndex(data[0], factor2);

    if (col1 == -1 || col2 == -1) {
        cout << "Factor not found!" << endl;
        return;
    }

    vector<string> factor1Categories;
    vector<string> factor2Categories;

    for (int i = 1; i < data.size(); i++) {
        bool found1 = false;
        for (int j = 0; j < factor1Categories.size(); j++) {
            if (factor1Categories[j] == data[i][col1]) {
                found1 = true;
                break;
            }
        }
        if (!found1)
            factor1Categories.push_back(data[i][col1]);

        bool found2 = false;
        for (int j = 0; j < factor2Categories.size(); j++) {
            if (factor2Categories[j] == data[i][col2]) {
                found2 = true;
                break;
            }
        }
        if (!found2)
            factor2Categories.push_back(data[i][col2]);
    }

    for (int i = 0; i < factor1Categories.size(); i++) {
        cout << factor1 << " " << factor1Categories[i] << ":" << endl;

        for (int j = 0; j < factor2Categories.size(); j++) {
            int count = 0;

            for (int k = 1; k < data.size(); k++) {
                if (data[k][col1] == factor1Categories[i] &&
                    data[k][col2] == factor2Categories[j]) {
                    count++;
                }
            }

            cout << factor2 << " " << factor2Categories[j]
                 << ": " << count << " records" << endl;
        }
        cout << "==============================" << endl;
    }
}
