#include<bits/stdc++.h>
using namespace std;
class Solution {
private:
    pair<int,int> expand(string s,int left,int right){
        int n=s.size();
        while(left>=0 && right<n && s[left]==s[right]){
            right++;
            left--;
        }
        return {left+1,right-left-1};
    }
public:
    string longestPalindrome(string s) {
        int n=s.size();
        if(n==0){
            return "";
        }
        int bstrt=0,bstlen=0;
        for(int i=0;i<n;i++){
            auto odd=expand(s,i,i);
            auto even=expand(s,i,i+1);
            auto c=odd.second>=even.second?odd:even;
            if(c.second>bstlen){
                bstlen=c.second;
                bstrt=c.first;
            }
        }
        
            return s.substr(bstrt,bstlen);
    }
};
int main() {
    Solution solution;
    string input = "babad"; // Example input
    string output = solution.longestPalindrome(input);
    cout << output << endl; // Output: "bab" or "aba"
    return 0;
}