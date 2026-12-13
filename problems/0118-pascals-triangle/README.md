# 118. Pascal's Triangle

![Difficulty: Easy](https://img.shields.io/badge/Difficulty-Easy-brightgreen)
**Tags:** `Array` `Dynamic Programming`  
**LeetCode Link:** [Pascal's Triangle](https://leetcode.com/problems/pascals-triangle/)

---

### Problem Description
You are given an integer `numRows`.



Return the first `numRows` of **Pascal's triangle**.



In **Pascal's triangle**, each number is the sum of the two numbers directly above it and the first and last number on each row must be equal to 1, as shown below:



 


Example 1:**

```
**Input:** numRows = 5
**Output:** [[1],[1,1],[1,2,1],[1,3,3,1],[1,4,6,4,1]]

```


Example 2:**

```
**Input:** numRows = 1
**Output:** [[1]]

```



 


**Constraints:**



	- `1 <= numRows <= 30`

---

### Solutions

| Solution | Language | Time Complexity | Space Complexity | Runtime | Memory | Date Solved |
| :--- | :--- | :--- | :--- | :--- | :--- | :--- |
| [Solution 1](./Solution_1.cpp) | cpp | `O(N^2)` | `O(M * N)` | 1 ms | 9.5 MB | 2026-12-13 |
