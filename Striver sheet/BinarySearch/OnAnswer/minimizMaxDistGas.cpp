#include<bits/stdc++.h>
using namespace std;
class Solution {
private:
    int number(vector<int>arr,long double k){
        int r=0;
        for(int i=1;i<arr.size();i++){
            r+=(arr[i]-arr[i-1])/k;
        }
        return r;
    }
public:
    long double minimiseMaxDistance(vector<int> &arr, int k) {
       long double low=0,high=0;
       for(int i=1;i<arr.size();i++){
        high=max(high,(long double)(arr[i]-arr[i-1]));
       }
       while(high-low>1e-6){
        long double mid=(high+low)/2;
        if(number(arr,mid)>k){
            low=mid;
        }else{
            high=mid;
        }
       }
       return high;
    }
};
int main(){
    Solution s;
    vector<int>arr={1,2,3,4,5,6};
    int k=6;
    cout<<fixed<<setprecision(6)<<s.minimiseMaxDistance(arr,k)<<endl;
    return 0;
}