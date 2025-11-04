#include <iostream>
#include <vector>
using namespace std;
int main() {
    int n;
    cout << "Enter number of grades: ";
    cin >> n;
    vector<int> grades(n);
    cout << "Enter grades: ";
    for (int i = 0; i < n; i++) {
        cin >> grades[i];
    }
    int minGrade = *min_element(grades.begin(), grades.end());
    int maxGrade = *max_element(grades.begin(), grades.end());
    double avgGrade = (maxGrade - minGrade) / (double) n;

    cout << "The minimum grade is: " << minGrade << endl;
    cout << "The maximum grade is: " << maxGrade << endl;
    cout << "The average is: " << avgGrade << endl;

    return 0;
}

//
// Created by Shahzodaxon Anvarova on 04/11/25.
//