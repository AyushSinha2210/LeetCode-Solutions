/**
 * ============================================================================
 * Problem: 119. Pascal's Triangle II
 * Link: https://leetcode.com/problems/pascals-triangle-ii/
 * Difficulty: Easy
 * Language: cpp
 * Submission: Solution 1
 *
 * ⏱️ Time Complexity:  O(N)
 * 💾 Space Complexity: O(1)
 * 💡 Complexity Notes: Linear iteration over input elements; Constant auxiliary space using only primitive variables.
 *
 * 📊 Performance:
 * - Runtime: 0 ms (Beats 100.0%)
 * - Memory:  8.8 MB (Beats 66.6%)
 *
 * 📅 Solved: 2026-12-11 06:55:32
 * ============================================================================
 */

class Solution {
public:
    vector<int> getRow(int rowIndex) {
        vector<int> v(rowIndex+1);
        v[0]=1;
        long long val=1;
        for(int i=1;i<rowIndex+1;i++){
            val=val*(rowIndex-i+1)/(i);
            v[i]=val;
        }
        return v;
    }
};
