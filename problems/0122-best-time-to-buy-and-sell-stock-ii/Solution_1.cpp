/**
 * ============================================================================
 * Problem: 122. Best Time to Buy and Sell Stock II
 * Link: https://leetcode.com/problems/best-time-to-buy-and-sell-stock-ii/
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
 * - Memory:  20.1 MB (Beats 48.2%)
 *
 * 📅 Solved: 2026-12-04 10:56:44
 * ============================================================================
 */

class Solution {
public:
    int maxProfit(vector<int>& prices) {
        int profit=0;
        int buy=prices[0];
        for(int i=1;i<prices.size();i++){
            if(buy<prices[i]) profit+=(prices[i]-buy);
            buy=prices[i];
        }
        return profit;
    }
};
