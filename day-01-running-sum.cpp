// Day 1 - Running Sum of 1d Array (LeetCode 1480)
// Problem: Given an array, replace each element with the sum of
// itself and all elements before it.
// Example: [1, 2, 3, 4] -> [1, 3, 6, 10]
// Approach: keep a running total while traversing the array once.
// Time: O(n), Space: O(1) extra

#include <iostream>
using namespace std;

int main() {
    int total = 0;
    int nums[] = {1, 2, 3, 4};
    for (int i = 0; i < 4; i++) {
        total = total + nums[i];
        cout << total << " ,";
    }
    return 0;
}
