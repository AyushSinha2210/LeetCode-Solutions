# 81. Search in Rotated Sorted Array II

![Difficulty: Medium](https://img.shields.io/badge/Difficulty-Medium-orange)
**Tags:** `Array` `Binary Search`  
**LeetCode Link:** [Search in Rotated Sorted Array II](https://leetcode.com/problems/search-in-rotated-sorted-array-ii/)

---

### Problem Description
There is an integer array `nums` sorted in non-decreasing order (not necessarily with **distinct** values).



Before being passed to your function, `nums` is **rotated** at an unknown pivot index `k` (`0 Example 1:**

```
**Input:** nums = [2,5,6,0,0,1,2], target = 0
**Output:** true

```


Example 2:**

```
**Input:** nums = [2,5,6,0,0,1,2], target = 3
**Output:** false

```



 


**Constraints:**



	- `1 4 4`

	- `nums` is guaranteed to be rotated at some pivot.

	- `-104 4`






 


**Follow up:** This problem is similar to Search in Rotated Sorted Array, but `nums` may contain **duplicates**. Would this affect the runtime complexity? How and why?

---

### Solutions

| Solution | Language | Time Complexity | Space Complexity | Runtime | Memory | Date Solved |
| :--- | :--- | :--- | :--- | :--- | :--- | :--- |
| [Solution 1](./Solution_1.cpp) | cpp | `O(log N)` | `O(1)` | 0 ms | 17.9 MB | 2026-12-14 |
