/**
 * ============================================================================
 * Problem: 238. Product of Array Except Self
 * Link: https://leetcode.com/problems/product-of-array-except-self/
 * Difficulty: Medium
 * Language: cpp
 * Submission: Solution 1
 *
 * ⏱️ Time Complexity:  O(N)
 * 💾 Space Complexity: O(1)
 * 💡 Complexity Notes: Linear iteration over input elements; Constant auxiliary space using only primitive variables.
 *
 * 📊 Performance:
 * - Runtime: 2 ms (Beats 56.7%)
 * - Memory:  40.2 MB (Beats 74.0%)
 *
 * 📅 Solved: 2026-12-03 13:18:46
 * ============================================================================
 */

class Solution {
public:
    vector<int> productExceptSelf(vector<int>& nums) {
       int prefix=1;
       int suffix=1;
       int n=nums.size();
       vector<int> ans(n,1);
       for(int i=0;i<n;i++){
        ans[i]=prefix;
        prefix*=nums[i];
       }
       for(int i=n-1;i>=0;i--){
        ans[i]*=suffix;
        suffix*=nums[i];
       }
       return ans;
    }
};
