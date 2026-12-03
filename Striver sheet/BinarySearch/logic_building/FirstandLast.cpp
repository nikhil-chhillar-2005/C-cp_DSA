#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    vector<int> searchRange(vector<int>& nums, int target) {
        int low=0,high=nums.size()-1;
        int first=-1,last=-1;
        while(low<=high){
            int mid=(low+high)/2;
            if(nums[mid]==target){
                first=mid;
                high=mid-1;
            }else if(nums[mid]>target){
                high=mid-1;
            }else{
                low=mid+1;
            }
        }
        if(first==-1){
            return {-1,-1};
        }
        low=first;
        last=first;
        high=nums.size()-1;
        while(low<=high){
            int mid=(low+high)/2;
            if(nums[mid]==target){
                last=mid;
                low=mid+1;
            }else if(nums[mid]>target){
                high=mid-1;
            }else{
                low=mid+1;
            }
        }
        return {first,last};
    }
};
int main(){
    Solution s;
    vector<int> nums={5,7,7,8,8,10};
    int target=8;
    vector<int> ans=s.searchRange(nums,target);
    cout<<ans[0]<<" "<<ans[1]<<endl;
}