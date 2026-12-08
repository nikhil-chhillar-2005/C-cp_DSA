#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int findMin(vector<int>& nums) {
        int low=0,high=nums.size()-1;
        int ans=INT_MAX;
        while(low<=high){
            int mid=(low+high)/2;
            if(nums[mid]>=nums[low]){
                ans=min(ans,nums[low]);
                low=mid+1;
            }else{
                ans=min(ans,nums[mid]);
                high=mid-1;
            }
        }
        return ans;
    }
};
int main() {
    Solution solution;
    vector<int> nums = {4, 5, 6, 7, 0, 1, 2};
    int result = solution.findMin(nums);
    cout << "Minimum element: " << result << endl;

    nums = {3, 4, 5, 1, 2};
    result = solution.findMin(nums);
    cout << "Minimum element: " << result << endl;

    nums = {11, 13, 15, 17};
    result = solution.findMin(nums);
    cout << "Minimum element: " << result << endl;

    return 0;
}