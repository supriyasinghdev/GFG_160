/**
 * @file Day_001_Second_Largest.cpp
 * @brief GfG 160 - Day 1: Second Largest
 * @topic Arrays
 * @difficulty Easy
 * @approach Single-Pass Linear Scan (Track Largest & Second Largest)
 * @complexity Time: O(n) | Auxiliary Space: O(1)
 */

#include <climits>
#include <iostream>
#include <vector>
using namespace std;

// --- GeeksforGeeks Solution Class ---
class Solution {
public:
    int getSecondLargest(vector<int> &arr) {

        int largest = INT_MIN;
        int second = INT_MIN;

        for (int i = 0; i < arr.size(); i++) {

            if (arr[i] > largest) {
                second = largest;
                largest = arr[i];
            }
            else if (arr[i] > second && arr[i] != largest) {
                second = arr[i];
            }
        }

        return second == INT_MIN ? -1 : second;
    }
};

// --- Local Driver Code ---
int main() {
    Solution sol;

    vector<int> arr1 = {12, 35, 1, 10, 34, 1};
    cout << "Test 1 ([12, 35, 1, 10, 34, 1]): " << sol.getSecondLargest(arr1) << '\n';

    vector<int> arr2 = {10, 5, 10};
    cout << "Test 2 ([10, 5, 10]): " << sol.getSecondLargest(arr2) << '\n';

    vector<int> arr3 = {10, 10, 10};
    cout << "Test 3 ([10, 10, 10]): " << sol.getSecondLargest(arr3) << '\n';

    vector<int> arr4 = {-5, -2, -9, -2};
    cout << "Test 4 ([-5, -2, -9, -2]): " << sol.getSecondLargest(arr4) << '\n';

    return 0;
}
