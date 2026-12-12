#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
  int NthRoot(int N, int M) {
       int low=1,high=M;
       while(low<=high){
        long long mid=(high+low)/2;
        long long a=pow(mid,N);
        if(a==M){
            return mid;
        }else if(a>M){
            high=mid-1;
        }else{
            low=mid+1;
        }
       }
       return -1;
    }
};
int main(){
    int N,M;
    cin>>N>>M;
    Solution obj;
    cout<<obj.NthRoot(N,M);
}