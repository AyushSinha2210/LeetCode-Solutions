/**
 * ============================================================================
 * Problem: 69. Sqrt(x)
 * Link: https://leetcode.com/problems/sqrtx/
 * Difficulty: Easy
 * Language: cpp
 * Submission: Solution 1
 *
 * ⏱️ Time Complexity:  O(log N)
 * 💾 Space Complexity: O(1)
 * 💡 Complexity Notes: Binary search space reduction; Constant auxiliary space using only primitive variables.
 *
 * 📊 Performance:
 * - Runtime: 0 ms (Beats 100.0%)
 * - Memory:  8.6 MB (Beats 37.6%)
 *
 * 📅 Solved: 2026-12-23 17:19:02
 * ============================================================================
 */

class Solution {
public:
    int mySqrt(int x) {
        int lo=0;
        int hi=x;
        int ans=0;
        while(lo<=hi){
            int mid=lo+(hi-lo)/2;
            long long sq=1LL*mid*mid;
            if(sq<=x){
                ans=mid;
                lo=mid+1;
            }
            else{
                hi=mid-1;
            }
        }
        return ans;
    }
};
