#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int mySqrt(int x) {
        if(x==0||x==1){
            return x;
        }
        int low=0,high=x;
        while(low<=high){
            int mid=(low+high)/2;
            long long sq=(long long)mid*mid;
            if(sq>x){
                high=mid-1;
            }else if(sq==x){
                return mid;
            }
            else{
                low=mid+1;
            }
        }
        return int(round(high));
    }
};
int main(){
    Solution s;
    int x;
    cin>>x;
    cout<<s.mySqrt(x);
}