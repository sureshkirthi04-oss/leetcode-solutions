#include <iostream>
#include <vector>
using namespace std;

class Solution {
public:
    void moveZeroes(vector<int>& nums) {
        int position = 0;

        for (int i = 0; i < nums.size(); i++) {
            if (nums[i] != 0) {
                nums[position] = nums[i];
                position++;
            }
        }

        while (position < nums.size()) {
            nums[position] = 0;
            position++;
        }
    }
};

int main() {
    Solution solution;

    // Test Case 1
    vector<int> nums1 = {0, 1, 0, 3, 12};
    solution.moveZeroes(nums1);

    cout << "Test Case 1: ";
    for (int num : nums1) {
        cout << num << " ";
    }
    cout << endl;

    // Test Case 2
    vector<int> nums2 = {0};
    solution.moveZeroes(nums2);

    cout << "Test Case 2: ";
    for (int num : nums2) {
        cout << num << " ";
    }
    cout << endl;

    return 0;
}