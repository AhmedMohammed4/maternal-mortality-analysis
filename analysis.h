#ifndef ANALYSIS_H
#define ANALYSIS_H

#include <vector>
#include <string>

using namespace std;

vector<vector<string>> loadCSV(const string& filename);

void displayData(const vector<vector<string>>& data);
void printRow(const vector<vector<string>>& data);
void singleFactorAnalysis(const vector<vector<string>>& data);
void twoFactorAnalysis(const vector<vector<string>>& data);

int findColumnIndex(const vector<string>& header, const string& factor);

#endif
