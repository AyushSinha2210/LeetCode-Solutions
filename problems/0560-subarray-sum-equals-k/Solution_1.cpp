/**
 * ============================================================================
 * Problem: 560. Subarray Sum Equals K
 * Link: https://leetcode.com/problems/subarray-sum-equals-k/
 * Difficulty: Medium
 * Language: cpp
 * Submission: Solution 1
 *
 * ⏱️ Time Complexity:  O(n)
 * 💾 Space Complexity: O(n)
 * 💡 Complexity Notes: Space complexity : O(n). Hashmap map can contain up to n distinct entries in the worst case.
 *
 * 📊 Performance:
 * - Runtime: 42 ms (Beats 70.6%)
 * - Memory:  45.4 MB (Beats 59.3%)
 *
 * 📅 Solved: 2026-12-05 06:39:33
 * ============================================================================
 */

class Solution {
public:
    int subarraySum(vector<int>& nums, int k) {
        int ans=0,sum=0;
        unordered_map<int,int> mp;
        mp[0]=1;
        for(int i:nums){
            sum+=i;
            if(mp.find(sum-k)!=mp.end()){
                ans+=mp[sum-k];
            }
            mp[sum]++;
        }
        return ans;
    }
};
