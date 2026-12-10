/**
 * ============================================================================
 * Problem: 2149. Rearrange Array Elements by Sign
 * Link: https://leetcode.com/problems/rearrange-array-elements-by-sign/
 * Difficulty: Medium
 * Language: cpp
 * Submission: Solution 1
 *
 * ⏱️ Time Complexity:  O(n)
 * 💾 Space Complexity: O(n)
 * 💡 Complexity Notes: + We traverse nums once and populate ans. Since both these arrays have size n, this results in a time complexity of O(n). ​
 *
 * 📊 Performance:
 * - Runtime: 4 ms (Beats 96.6%)
 * - Memory:  128.3 MB (Beats 40.3%)
 *
 * 📅 Solved: 2026-12-10 16:21:46
 * ============================================================================
 */

class Solution {
public:
    vector<int> rearrangeArray(vector<int>& nums) {
        vector<int> ans(nums.size());
        int pos=0;
        int neg=1;
        for(int i:nums){
            if(i<0){
                ans[neg]=i;
                neg+=2;
            }
            else if(i>=0){
                ans[pos]=i;
                pos+=2;
            }
        }
        return ans;
    }
};
