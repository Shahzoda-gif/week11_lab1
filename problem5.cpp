#include <iostream>
using namespace std;

int main() {
    int n;
    cout << "Enter number of size: ";
    cin >> n;

    int matrix[n][n];

    cout << "Enter matrix elements: ";
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cin >> matrix[i][j];
        }
    }
    cout << "Transpose matrix: " << endl;
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < n; j++) {
            cout << matrix[j][i] << " ";
        }
    }
}

//
// Created by Shahzodaxon Anvarova on 04/11/25.
//