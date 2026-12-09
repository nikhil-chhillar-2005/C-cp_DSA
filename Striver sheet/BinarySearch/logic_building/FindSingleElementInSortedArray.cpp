#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int singleNonDuplicate(vector<int>& nums) {
        int low=0,high=nums.size()-1;
        while(low<high){
            int mid=(low+high)/2;
            if(mid&1){
                mid--;
            }
            if(nums[mid]==nums[mid+1]){
                low=mid+2;
            }else{
                high=mid;
            }
        }
        return nums[low];
    }
};
int main() {
    Solution solution;
    vector<int> nums = {1, 1, 2, 3, 3, 4, 4, 8, 8};
    int result = solution.singleNonDuplicate(nums);
    cout << "Single element: " << result << endl;

    nums = {3, 3, 7, 7, 10, 11, 11};
    result = solution.singleNonDuplicate(nums);
    cout << "Single element: " << result << endl;

    return 0;
}