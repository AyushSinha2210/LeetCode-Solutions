/**
 * ============================================================================
 * Problem: 152. Maximum Product Subarray
 * Link: https://leetcode.com/problems/maximum-product-subarray/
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
 * - Memory:  17.8 MB (Beats 63.4%)
 *
 * 📅 Solved: 2026-12-04 11:02:36
 * ============================================================================
 */

class Solution {
public:
    int maxProduct(vector<int>& nums) {
        int currMax=nums[0],currMin=nums[0],ans=nums[0];
        for(int i=1;i<nums.size();i++){
            if(nums[i]<0) swap(currMin,currMax);
            currMax=max(nums[i],currMax*nums[i]);
            currMin=min(nums[i],currMin*nums[i]);
            ans=max(ans,currMax);
        }
        return ans;
    }
};
