# 1781. Sum of Beauty of All Substrings

![Difficulty: Medium](https://img.shields.io/badge/Difficulty-Medium-orange)
**Tags:** `Hash Table` `String` `Counting`  
**LeetCode Link:** [Sum of Beauty of All Substrings](https://leetcode.com/problems/sum-of-beauty-of-all-substrings/)

---

### Problem Description
The **beauty** of a string is the difference in frequencies between the most frequent and least frequent characters.



	- For example, the beauty of `"abaacc"` is `3 - 1 = 2`.






Given a string `s`, return *the sum of **beauty** of all of its substrings.*



 


Example 1:**


```

**Input:** s = "aabcb"
**Output:** 5
**Explanation: **The substrings with non-zero beauty are ["aab","aabc","aabcb","abcb","bcb"], each with beauty equal to 1.
```




Example 2:**


```

**Input:** s = "aabcbaa"
**Output:** 17

```




 


**Constraints:**



	- `1  500`

	- `s` consists of only lowercase English letters.

---

### Solutions

| Solution | Language | Time Complexity | Space Complexity | Runtime | Memory | Date Solved |
| :--- | :--- | :--- | :--- | :--- | :--- | :--- |
| [Solution 1](./Solution_1.cpp) | cpp | `O(N^3)` | `O(N)` | 135 ms | 26.5 MB | 2026-12-14 |
