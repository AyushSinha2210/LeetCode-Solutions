/**
 * ============================================================================
 * Problem: 1781. Sum of Beauty of All Substrings
 * Link: https://leetcode.com/problems/sum-of-beauty-of-all-substrings/
 * Difficulty: Medium
 * Language: cpp
 * Submission: Solution 1
 *
 * ⏱️ Time Complexity:  O(N^3)
 * 💾 Space Complexity: O(N)
 * 💡 Complexity Notes: Triple nested iteration structure; Linear auxiliary storage (hash table or array).
 *
 * 📊 Performance:
 * - Runtime: 135 ms (Beats 31.3%)
 * - Memory:  26.5 MB (Beats 18.0%)
 *
 * 📅 Solved: 2026-12-14 05:51:31
 * ============================================================================
 */

class Solution {
public:
    int beautySum(string s) {
        int total=0;
        int n=s.size();
        for(int i=0;i<n;i++){
            unordered_map<char,int> rec;
            int maxF=0;
            for(int j=i;j<n;j++){
                maxF=max(maxF,++rec[s[j]]);
                int minF=INT_MAX;
                for(const auto& [key,val]:rec){
                    minF=min(minF,val);
                }
                total+=(maxF-minF);
            }
        }
        return total;
        
    }
};
