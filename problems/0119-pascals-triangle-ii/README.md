# 119. Pascal's Triangle II

![Difficulty: Easy](https://img.shields.io/badge/Difficulty-Easy-brightgreen)
**Tags:** `Array` `Dynamic Programming`  
**LeetCode Link:** [Pascal's Triangle II](https://leetcode.com/problems/pascals-triangle-ii/)

---

### Problem Description
Given an integer `rowIndex`, return the `rowIndexth` (**0-indexed**) row of the **Pascal's triangle**.



In **Pascal's triangle**, each number is the sum of the two numbers directly above it as shown:



 


Example 1:**

```
**Input:** rowIndex = 3
**Output:** [1,3,3,1]

```


Example 2:**

```
**Input:** rowIndex = 0
**Output:** [1]

```


Example 3:**

```
**Input:** rowIndex = 1
**Output:** [1,1]

```



 


**Constraints:**



	- `0 <= rowIndex <= 33`






 


**Follow up:** Could you optimize your algorithm to use only `O(rowIndex)` extra space?

---

### Solutions

| Solution | Language | Time Complexity | Space Complexity | Runtime | Memory | Date Solved |
| :--- | :--- | :--- | :--- | :--- | :--- | :--- |
| [Solution 1](./Solution_1.cpp) | cpp | `O(N)` | `O(1)` | 0 ms | 8.8 MB | 2026-12-11 |
