#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    bool searchMatrix(vector<vector<int>>& nums, int target) {
        if (nums.empty() || nums[0].empty()) return false;

        int rows = nums.size();
        int cols = nums[0].size();
        int low = 0, high = rows * cols - 1;

        while (low <= high) {
            int mid = low + (high - low) / 2;
            int r = mid / cols;
            int c = mid % cols;

            if (nums[r][c] == target) {
                return true;
            } else if (nums[r][c] > target) {
                high = mid - 1;
            } else {
                low = mid + 1;
            }
        }
        return false;
    }
};

int main() {
    Solution s;
    vector<vector<int>> nums = {{1, 3, 5, 7}, {10, 11, 16, 20}, {23, 30, 34, 60}};
    int target = 20;
    cout << (s.searchMatrix(nums, target) ? "Found" : "Not Found") << endl;
    return 0;
}