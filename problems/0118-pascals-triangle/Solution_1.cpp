/**
 * ============================================================================
 * Problem: 118. Pascal's Triangle
 * Link: https://leetcode.com/problems/pascals-triangle/
 * Difficulty: Easy
 * Language: cpp
 * Submission: Solution 1
 *
 * ⏱️ Time Complexity:  O(N^2)
 * 💾 Space Complexity: O(M * N)
 * 💡 Complexity Notes: Nested loop iteration over input elements; 2D matrix / DP table allocation.
 *
 * 📊 Performance:
 * - Runtime: 1 ms (Beats 36.5%)
 * - Memory:  9.5 MB (Beats 78.2%)
 *
 * 📅 Solved: 2026-12-13 18:33:45
 * ============================================================================
 */

class Solution {
public:
    vector<vector<int>> generate(int numRows) {
        vector<vector<int>> ans;
        for(int i=0;i<numRows;i++){
            vector<int> rec(i+1,1);
            for(int j=1;j<i;j++){
                rec[j]=ans[i-1][j-1]+ans[i-1][j];
            }
            ans.push_back(rec);
        }
        return ans;
    }
};
