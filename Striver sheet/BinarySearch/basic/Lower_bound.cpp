#include<bits/stdc++.h>
using namespace std;
class Solution{
public:
    int lowerBound(vector<int> &nums, int x){
        int low=0,high=nums.size()-1;
        int ans=nums.size();
        while(low<=high){
            int mid=(low+high)/2;
            if(nums[mid]>=x){
                ans=mid;
                high=mid-1;
            }else{
                low=mid+1;
            }
        }
        return ans;
    }
};

int main(){
    Solution s;
    vector<int> nums={1,2,4,4,5,6};
    int x=4;
    cout<<s.lowerBound(nums,x);
}