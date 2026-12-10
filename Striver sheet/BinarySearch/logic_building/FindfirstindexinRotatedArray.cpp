#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int findKRotation(vector<int> &nums)  {
        int low=0,high=nums.size()-1;
        int min=INT_MAX;
        int ans=0;
        while(low<=high){
            int mid=(low+high)/2;
            if(nums[mid]>=nums[low]){
                if(nums[low]<min){
                    min=nums[low];
                    ans=low;
                }
                low=mid+1;
            }else{
                if(min>nums[mid]){
                    min=nums[mid];
                    ans=mid;
                }
                high=mid-1;
            }
        }
        return ans;
    }
};
int main() {
    Solution solution;
    vector<int> nums = {15, 18, 2, 3, 6, 12};
    int result = solution.findKRotation(nums);
    cout << "Index of minimum element (number of rotations): " << result << endl;

    nums = {7, 9, 11, 12, 5};
    result = solution.findKRotation(nums);
    cout << "Index of minimum element (number of rotations): " << result << endl;

    return 0;
}