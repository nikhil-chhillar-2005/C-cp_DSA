#include<bits/stdc++.h>
using namespace std;
class Solution {
    private:
    bool caneat(vector<int>& piles,int h,int k){
        long long hour=0;
        for(int pile:piles){
            hour+=pile/k;
            if(pile%k!=0) hour++;
        }
        return hour<=h;
    }
public:
    int minEatingSpeed(vector<int>& piles, int h) {
        long long low=1,high=*max_element(piles.begin(),piles.end());
        while(low<=high){
            long long mid=(low+high)/2;
            if(caneat(piles,h,mid)) high=mid-1;
            else low=mid+1;
        }
        return low;
    }
};
int main(){
    int n,h;
    cin>>n>>h;
    vector<int> piles(n);
    for(int i=0;i<n;i++) cin>>piles[i];
    Solution obj;
    cout<<obj.minEatingSpeed(piles,h);
}