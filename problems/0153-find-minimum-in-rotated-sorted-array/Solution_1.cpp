/**
 * ============================================================================
 * Problem: 153. Find Minimum in Rotated Sorted Array
 * Link: https://leetcode.com/problems/find-minimum-in-rotated-sorted-array/
 * Difficulty: Medium
 * Language: cpp
 * Submission: Solution 1
 *
 * ⏱️ Time Complexity:  O(log N)
 * 💾 Space Complexity: O(1)
 * 💡 Complexity Notes: Binary search space reduction; Constant auxiliary space using only primitive variables.
 *
 * 📊 Performance:
 * - Runtime: 0 ms (Beats 100.0%)
 * - Memory:  13.9 MB (Beats 83.8%)
 *
 * 📅 Solved: 2026-12-14 18:28:34
 * ============================================================================
 */

class Solution {
public:
    int findMin(vector<int>& nums) {
        int lo=0;
        int hi=nums.size()-1;
        int ans=INT_MAX;
        while(lo<=hi){
            int mid=lo+(hi-lo)/2;
            if(nums[lo]<=nums[mid]){
                ans=min(ans,nums[lo]);
                lo=mid+1;
            }
            else{
                ans=min(ans,nums[mid]);
                hi=mid-1;
            }
        }
        return ans;
    }
};
