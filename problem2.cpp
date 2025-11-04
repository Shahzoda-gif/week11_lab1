#include <iostream>
using namespace std;
 const int SIZE = 4;
double sumMajorDiagonal(const double matrix[][SIZE]) {
 double sum = 0;
 for (int i = 0; i < SIZE; i++) {
  sum += matrix[i][i];
 }
 return sum;
}
int main() {
 double matrix1[SIZE][SIZE] = {
  {1.0, 2.0, 3.0, 4.0},
  {5.0, 6.0, 7.0, 8.0},
  {9.0, 10.0, 11.0, 12.0},
  {13.0, 14.0, 15.0, 16.0},
 };
 double matrix2[SIZE][SIZE] = {
  {2.0, 4.5, 1.2,7.8},
  {9.3, 5.6, 0.8, 3.1},
  {6.4, 8.7, 2.9,4.0},
  {5.2, 1.7, 3.5, 6.8}
 };

 cout << sumMajorDiagonal(matrix1) << endl;
 cout << sumMajorDiagonal(matrix2) << endl;


}

//
// Created by Shahzodaxon Anvarova on 04/11/25.
//