#include<bits/stdc++.h>
using namespace std;
class Solution {
public:
    
    bool searchMatrix(vector<vector<int>>& matrix, int target) {
        if(matrix.size() <  1 || matrix[0].size() < 1) return false;

        int col = matrix[0].size()-1;
        int row = 0;
        while(col >=0 && row <= matrix.size()-1){
            if(target == matrix[row][col]) return true;

            if(target > matrix[row][col] ) row++;
            else col--;
        }
        return false;
        
        
    }
};
int main(){
    Solution s;
    vector<vector<int>>matrix={{1,4,7,11,15},{2,5,8,12,19},{3,6,9,16,22},{10,13,14,17,24},{18,21,23,26,30}};
    int target=5;
    cout<<s.searchMatrix(matrix,target)<<endl;
    return 0;
}