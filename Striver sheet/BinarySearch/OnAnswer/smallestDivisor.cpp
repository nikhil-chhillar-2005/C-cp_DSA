#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int smallestDivisor(vector<int>& nums, int threshold) {
        int left = 1, right = *max_element(nums.begin(), nums.end());
        while (left < right) {
            int m = left + (right - left) / 2;
            long long sum = 0; 
            for (int i : nums) {
                sum += (i - 1) / m + 1; 
            }
            if (sum > threshold)
                left = m + 1;
            else
                right = m;
        }
        return left;
    }
};
int main() {
    Solution s;
    int n, threshold;
    cin >> n >> threshold;
    vector<int> nums(n);
    for (int i = 0; i < n; ++i) {
        cin >> nums[i];
    }
    cout << s.smallestDivisor(nums, threshold) << endl;
}