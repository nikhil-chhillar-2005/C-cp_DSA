#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int findKthPositive(vector<int>& arr, int k) {
     int n=arr.size();
     int prev=0,i=0,c=0;
     int next=arr[i];
     while(i<n){
        if(c+(next-prev-1)>=k){
            int l=k-c;
            return prev+l;
        }else{
            c+=next-prev-1;
            prev=next;
            i++;
            if(i<n) next=arr[i];
        }
     }   
     int l=k-c;
     return next+l;
    }
};
int main(){
    Solution s;
    vector<int> arr={2,3,4,7,11};
    int k=5;
    cout<<s.findKthPositive(arr,k);
    return 0;
}
