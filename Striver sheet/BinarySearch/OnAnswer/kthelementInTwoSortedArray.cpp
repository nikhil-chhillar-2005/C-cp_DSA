#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int kthElement(vector<int> &a, vector<int>& b, int k) {
        if(k>a.size()+b.size()){
            return -1;
        }
        int m=a.size(),n=b.size();
        if(m>n){
            return kthElement(b,a,k);
        }
        int low = max(0, k - n), high = min(k, m);

        while(low<=high){
            int cut1=(low+high)>>1;
            int cut2=k-cut1;
            int left1=cut1==0?INT_MIN:a[cut1-1];
            int right1=cut1==m?INT_MAX:a[cut1];
            int right2=cut2==n?INT_MAX:b[cut2];
            int left2=cut2==0?INT_MIN:b[cut2-1];
            if(left1<=right2&&left2<=right1){
                return max(left1,left2);
            }else if(left1>right2){
                high=cut1-1;
            }else{
                low=cut1+1;
            }
        }
        return -1;
  }
};
int main(){
    Solution s;
    vector<int>a={2,3,6,7,9};
    vector<int>b={1,4,8,10};
    int k=5;
    cout<<s.kthElement(a,b,k)<<endl;
    return 0;
}