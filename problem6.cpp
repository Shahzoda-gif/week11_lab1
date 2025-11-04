#include <iostream>
using namespace std;
 int main() {
     int n, m;
     cout << "Enter number of rows and columns of matrix: ";
     cin >> n >> m;

     int matrix[n][m];

     cout << "Enter elements of matrix: ";
     for (int i = 0; i < n; i++) {
         for (int j = 0; j < m; j++) {
             cin >> matrix[i][j];
         }
     }
     for (int i = 0; i < n; i++) {
         double sum = 0;
         for (int j = 0; j < m; j++) {
             sum += matrix[i][j];
         }

         cout << "Average of " << i << " row is " <<  sum / m << endl;
     }

 }


//
// Created by Shahzodaxon Anvarova on 04/11/25.
//