/**
 * ============================================================================
 * Problem: 53. Maximum Subarray
 * Link: https://leetcode.com/problems/maximum-subarray/
 * Difficulty: Medium
 * Language: cpp
 * Submission: Solution 1
 *
 * ⏱️ Time Complexity:  O(N)
 * 💾 Space Complexity: O(1)
 * 💡 Complexity Notes: Linear iteration over input elements; Constant auxiliary space using only primitive variables.
 *
 * 📊 Performance:
 * - Runtime: 0 ms (Beats 100.0%)
 * - Memory:  71.8 MB (Beats 28.7%)
 *
 * 📅 Solved: 2026-12-04 06:53:22
 * ============================================================================
 */

class Solution {
public:
    int maxSubArray(vector<int>& nums) {
        int n=nums.size();
        int curr=nums[0];
        int best=nums[0];
        for(int i=1;i<n;i++){
            curr=max(nums[i],nums[i]+curr);
            best=max(best,curr);
        }
        return best;
    }
};
