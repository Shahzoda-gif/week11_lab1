#include <iostream>
using namespace std;

bool isSymmetric(const int matrix[][100], int SIZE) {
    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            if (matrix[i][j] != matrix[j][i]) {
                return false;
            }
        }
    }
    return true;
}
int main() {
    int SIZE;
    cin >> SIZE;
    int matrix[100][100];
    for (int i = 0; i < SIZE; i++) {
        for (int j = 0; j < SIZE; j++) {
            cin >> matrix[i][j];
        }
    }
    if (isSymmetric(matrix, SIZE)) {
        cout << "Symmetric matrix" << endl;
    } else {
        cout << "Not symmetric matrix" << endl;
    }
}

//
// Created by Shahzodaxon Anvarova on 04/11/25.
//