/**
 * ============================================================================
 * Problem: 1021. Remove Outermost Parentheses
 * Link: https://leetcode.com/problems/remove-outermost-parentheses/
 * Difficulty: Easy
 * Language: cpp
 * Submission: Solution 1
 *
 * ⏱️ Time Complexity:  O(n)
 * 💾 Space Complexity: O(1)
 * 💡 Complexity Notes: We only need to traverse s once.
 *
 * 📊 Performance:
 * - Runtime: 0 ms (Beats 100.0%)
 * - Memory:  9 MB (Beats 16.3%)
 *
 * 📅 Solved: 2026-12-14 05:10:39
 * ============================================================================
 */

class Solution {
public:
    string removeOuterParentheses(string s) {
        int rec=0;
        string res;
        for(int i=0;i<s.length();i++){
            if(s[i]=='('){
                if(rec>0)
                    res+=s[i];
                rec++;
            }
            else{
                rec--;
                if(rec>0)
                    res+=s[i];
                
            }
        }
        return res;
    }
};
