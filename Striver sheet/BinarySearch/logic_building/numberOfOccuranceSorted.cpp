#include<bits/stdc++.h>
using namespace std;
class Solution {
private:
    int lowerbound(vector<int>arr,int target){
        int ans=arr.size();
        int low=0,high=arr.size()-1;
        while(low<=high){
           int mid=(low+high)/2;
           if(arr[mid]>=target){
            ans=mid;
            high=mid-1;
           }else{
            low=mid+1;
           }
        }
        return ans;
    }
    int upperbound(vector<int>arr,int target ){
        int ans=arr.size();
        int low=0,high=ans-1;
        while(low<=high){
            int mid=(low+high)/2;
            if(arr[mid]>target){
                ans=mid;
                high=mid-1;
            }
            else{
                low=mid+1;
            }
        }
        return ans;
    }
public:
    int countOccurrences(vector<int>& arr, int target) {
        int first=lowerbound(arr,target);
        if(first==arr.size()||arr[first]!=target)
            return 0;
        int last=upperbound(arr,target);
        return last-first;
    }
};
int main() {
    Solution solution;
    vector<int> arr = {1, 2, 2, 2, 3, 4, 5};
    int target = 2;
    int count = solution.countOccurrences(arr, target);
    cout << "Number of occurrences of " << target << ": " << count << endl;

    arr = {1, 1, 2, 3, 3, 4, 4, 8, 8};
    target = 3;
    count = solution.countOccurrences(arr, target);
    cout << "Number of occurrences of " << target << ": " << count << endl;

    arr = {1, 1, 2, 3, 3, 4, 4, 8, 8};
    target = 5;
    count = solution.countOccurrences(arr, target);
    cout << "Number of occurrences of " << target << ": " << count << endl;

    return 0;
}