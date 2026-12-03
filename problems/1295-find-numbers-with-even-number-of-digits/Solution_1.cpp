/**
 * ============================================================================
 * Problem: 1295. Find Numbers with Even Number of Digits
 * Link: https://leetcode.com/problems/find-numbers-with-even-number-of-digits/
 * Difficulty: Easy
 * Language: cpp
 * Submission: Solution 1
 *
 * ⏱️ Time Complexity:  O(N)
 * 💾 Space Complexity: O(1)
 * 💡 Complexity Notes: We have a for loop which checks if each num is in the range of [10, 99] or [1000, 9999], or is 100000. We do this for N integers. Now, checking and incrementing (if required) will take O(1) time.
 *
 * 📊 Performance:
 * - Runtime: 0 ms (Beats 100.0%)
 * - Memory:  13.3 MB (Beats 76.8%)
 *
 * 📅 Solved: 2026-12-03 07:06:40
 * ============================================================================
 */

class Solution {
public:
    bool check(int i){
        int c=0;
        while(i>0){
            i/=10;
            c++;
        }
        if(c%2==0) return true;

        return false;
    }
    int findNumbers(vector<int>& nums) {
        int count=0;
        for(int i=0;i<nums.size();i++){
            if(check(nums[i])){
                count++;
            }
        }
        return count;
    }
};
