#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int maxDepth(string s) {
        int ans=0,mx=0;
        for(char c:s){
            if(c=='('){
                ans++;
                mx=max(ans,mx);
            }
            else if(c==')'){
                ans--;
            }
        }
        return mx;
    }
};
int main() {
    Solution s;
    string input = "(1+(2*3)+((8)/4))+1";
    cout << s.maxDepth(input) << endl; // Output: 3
    return 0;
}