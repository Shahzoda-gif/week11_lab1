#include <iostream>
#include <vector>
using namespace std;
int main() {
    int n;
    cout << "Enter number of elements: ";
    cin >> n;

    vector<int> numbers(n);
    cout << "Enter elements: ";
    for (int i = 0; i < n; i++) {
        cin >> numbers[i];
    }
    numbers.erase(
        remove_if(numbers.begin(), numbers.end(),[]
            (int x){return x <= 0;}),
            numbers.end()
            );

    sort(numbers.begin(), numbers.end());
    cout << "The oputput: ";
    for (int num : numbers) {
        cout << num << " ";
    }
    cout << endl;
}

//
// Created by Shahzodaxon Anvarova on 04/11/25.
//