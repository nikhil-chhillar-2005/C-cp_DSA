#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    string removeOuterParentheses(string s) {
        string ans="";
        stack<char> st;
        for(char c:s){
            if(c==')'){
                st.pop();
            }
            if(!st.empty()){
                ans.push_back(c);
            }
            if(c=='('){
                st.emplace(c);
            }
        }
        return ans;
    }
};
int main() {
    Solution s;
    string input = "(()())(())";
    cout << s.removeOuterParentheses(input) << endl; // Output: "()()()"
    return 0;
}