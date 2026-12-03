/**
 * ============================================================================
 * Problem: 73. Set Matrix Zeroes
 * Link: https://leetcode.com/problems/set-matrix-zeroes/
 * Difficulty: Medium
 * Language: cpp
 * Submission: Solution 1
 *
 * ⏱️ Time Complexity:  O(N^2)
 * 💾 Space Complexity: O(1)
 * 💡 Complexity Notes: Nested loop iteration over input elements; Constant auxiliary space using only primitive variables.
 *
 * 📊 Performance:
 * - Runtime: 0 ms (Beats 100.0%)
 * - Memory:  21.1 MB (Beats 40.4%)
 *
 * 📅 Solved: 2026-12-03 14:28:30
 * ============================================================================
 */

class Solution {
public:
    void setZeroes(vector<vector<int>>& matrix) {
        int n=matrix.size();
        int m=matrix[0].size();
        vector<int> row(n,0);
        vector<int> col(m,0);
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(matrix[i][j]==0){
                    row[i]=1;
                    col[j]=1;
                }
            }
        }
        for(int i=0;i<n;i++){
            for(int j=0;j<m;j++){
                if(row[i]||col[j]){
                    matrix[i][j]=0;
                }
            }
        }
    }
};
