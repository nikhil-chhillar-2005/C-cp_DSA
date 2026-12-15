#include<bits/stdc++.h>
using namespace std;
class Solution {
    bool doable(vector<int>&nums,int cut,long long max){
        long long acc=0;
        for(int num:nums){
            if(num>max) return false;
            else if(acc+num<=max) acc+=num;
            else{
                --cut;
                acc=num;
                if(cut<0) return false;
            }
        }
        return true;
    }
public:
    int splitArray(vector<int>& nums, int k) {
        int left=*max_element(nums.begin(),nums.end());
        long long right=accumulate(nums.begin(),nums.end(),0LL);
        while(left<right){
            long long mid=(left+right)/2;
            if(doable(nums,k-1,mid)) right=mid;
            else left=mid+1;
        }
        return left;
    }
};
int main(){
    Solution s;
    vector<int> nums={7,2,5,10,8};
    int k=2;
    cout<<s.splitArray(nums,k);
    return 0;
}