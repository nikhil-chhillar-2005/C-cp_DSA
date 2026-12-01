#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    vector<int> getFloorAndCeil(vector<int> nums, int x) {
        int low=0,high=nums.size()-1,ceil=-1,floor=-1;
        while(low<=high){
            int mid=(low+high)/2;
            if(nums[mid]>=x){
                ceil=nums[mid];
                high=mid-1;
            }else{
                floor=nums[mid];
                low=mid+1;
            }
        }
        if(ceil==x) floor=x;
        return {floor,ceil};
    }
};
int main(){
    Solution solution;
    vector<int> nums = {1, 2, 8, 10, 10, 12, 19};
    int x = 5;
    vector<int> result = solution.getFloorAndCeil(nums, x);
    cout << "Floor: " << result[0] << ", Ceil: " << result[1] << endl;

    x = 10;
    result = solution.getFloorAndCeil(nums, x);
    cout << "Floor: " << result[0] << ", Ceil: " << result[1] << endl;

    x = 20;
    result = solution.getFloorAndCeil(nums, x);
    cout << "Floor: " << result[0] << ", Ceil: " << result[1] << endl;

    x = 0;
    result = solution.getFloorAndCeil(nums, x);
    cout << "Floor: " << result[0] << ", Ceil: " << result[1] << endl;

    return 0;
}