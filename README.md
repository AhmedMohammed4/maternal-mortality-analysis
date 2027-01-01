# Understanding Maternal Mortality

I wrote this C++ program for UIC CS 141 Project 1. It loads maternal mortality records from a CSV file. I can display the full dataset, print one row with labels, or count records by one factor or by two factors.

## Author
Mohammed Ahmed  
CS 141: Project 1  
October 10, 2025

## Features
- Display full dataset
- Print selected rows with labels
- Single factor frequency analysis
- Two factor comparison analysis

## Data file
The program asks for a file name when it starts. It expects a comma separated CSV whose first row is the header. Each later row is one record. The loader splits on commas and does not handle quoted commas, so values should not contain commas.

I type factor names exactly as they appear in the header. The program reads the file name and factor names with `cin >>`, so those names cannot contain spaces.

I could not confirm a public download that matches the course extract. The program will accept a CSV with columns such as resident_status, education, month_of_death, age_recode, place_of_death, martial_status, manner_of_death, race, occupation, and condition_1. Any other CSV with a header row also works, as long as I type the header names when the program asks for a factor.

To make the steps below runnable, I included `sample_data.csv`. Those rows are made up sample data, not real records.

## Compile and Run
```bash
g++ main.cpp analysis.cpp -o maternal_mortality
./maternal_mortality
```

When the program asks for a file name, I type `sample_data.csv`. Then I pick a menu option:

1. Display data prints every row, including the header.
2. Print a selected row asks for a row number. Row 0 is the header. Row 1 is the first sample record.
3. Single factor analysis asks for a factor name such as `race`.
4. Two factor analysis asks for two factor names such as `race` and `education`.

Example session with the sample file:

```text
Project 1: Understanding Maternal Mortality
Enter a file name you want to use: sample_data.csv
Which option would you like?
  1. Display data
  2. Print a selected row
  3. Single factor analysis
  4. Two factor analysis
Your choice: 3
Enter a factor name: race
race 1: 3 records
race 2: 2 records
```
