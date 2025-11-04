#include <iostream>
#include <vector>
using namespace std;

vector<int> findLocalMinima(const vector<int>& nums) {
    vector<int> result;
    int n = nums.size();

    for (int i = 0; i < n; i++) {
        if (nums[i] < nums[i - 1] && nums[i] < nums[i + 1]) {
            result.push_back(nums[i]);

        }
    }
    return result;
}
int main() {
    vector <int> nums = { 1, 2, 5, 0, 3, 1,  7 };
    vector<int> nums2 = { -3, -2, -1, 0, 1, 2, 3, 4, 5 };

    vector<int> result = findLocalMinima(nums);
    vector<int> result2 = findLocalMinima(nums2);

    cout << "Output for the first input:";
    for (int num : result) {
        cout << num << " ";
    }
    cout << "Output for the second input:";
    for (int num : result2) {
        cout << num << " ";
    }
    cout << endl;
}

//
// Created by Shahzodaxon Anvarova on 04/11/25.
//