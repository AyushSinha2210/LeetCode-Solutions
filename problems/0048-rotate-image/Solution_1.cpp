/**
 * ============================================================================
 * Problem: 48. Rotate Image
 * Link: https://leetcode.com/problems/rotate-image/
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
 * - Memory:  10.1 MB (Beats 37.1%)
 *
 * 📅 Solved: 2026-12-13 18:51:04
 * ============================================================================
 */

class Solution {
public:
    void rotate(vector<vector<int>>& matrix) {
        int n=matrix.size();
        for(int i=0;i<n;i++){
            for(int j=i+1;j<n;j++){
                swap(matrix[i][j],matrix[j][i]);
            }
        }
        for(int i=0;i<n;i++){
            reverse(matrix[i].begin(),matrix[i].end());
        }
    }
};
