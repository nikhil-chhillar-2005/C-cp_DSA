#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    bool search(vector<int>& nums, int target) {
        int n=nums.size();
        int high=n-1,low=0;
        while(low<=high){
            int mid=(low+high)/2;
            if(nums[mid]==target)
                return true;
            if (nums[low] == nums[mid] && nums[mid] == nums[high]) {
                low++;
                high--;
            }
            else if(nums[mid]>=nums[low]){
                if(nums[low]<=target && nums[mid]>target){
                    high=mid-1;
                }
                else{
                    low=mid+1;
                }
            }else{
                if(nums[high]>=target && nums[mid]<target){
                    low=mid+1;
                }else{
                    high=mid-1;
                }
            }
        }
        return false;
    }
};
int main() {
    Solution solution;
    vector<int> nums = {2, 5, 6, 0, 0, 1, 2};
    int target = 0;
    bool result = solution.search(nums, target);
    cout << "Is " << target << " present? " << (result ? "Yes" : "No") << endl;

    target = 3;
    result = solution.search(nums, target);
    cout << "Is " << target << " present? " << (result ? "Yes" : "No") << endl;

    return 0;
}