/**
 * ============================================================================
 * Problem: 75. Sort Colors
 * Link: https://leetcode.com/problems/sort-colors/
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
 * - Memory:  11.8 MB (Beats 10.5%)
 *
 * 📅 Solved: 2026-12-04 10:45:52
 * ============================================================================
 */

class Solution {
public:
    void sortColors(vector<int>& nums) {
        int low=0;
        int mid=0;
        int high=nums.size()-1;
        while(mid<=high){
            if(nums[mid]==0){
                swap(nums[low],nums[mid]);
                mid++;
                low++;
            }
            else if(nums[mid]==1){
                mid++;
            }
            else{
                swap(nums[high],nums[mid]);
                high--;
            }
        }
    }
};
