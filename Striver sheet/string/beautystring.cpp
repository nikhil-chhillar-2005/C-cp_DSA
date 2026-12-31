#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    int beautySum(string s) {
        int n = s.size();
        int ans = 0;

        for(int i = 0; i < n; i++)
        {
            vector<int>vec(26, 0);
            for(int j = i; j < n; j++)
            {
                vec[s[j] - 'a']++;
                
                int maxi = 0;
                int mini = 1e9;
                int cnt = 0;
                for(int k = 0; k < 26; k++)
                {
                    if(vec[k] > 0)
                    {
                        cnt++;
                        maxi = max(vec[k], maxi);
                        mini = min(vec[k], mini);
                    }
                }
                if(cnt >= 2)
                ans += maxi - mini;
            } 
        }
        return ans;
    }
};
int main() {
    Solution solution;
    string input = "aabcb"; // Example input
    int output = solution.beautySum(input);
    cout << output << endl; // Output: 5
    return 0;
}