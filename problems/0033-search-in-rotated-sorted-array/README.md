# 33. Search in Rotated Sorted Array

![Difficulty: Medium](https://img.shields.io/badge/Difficulty-Medium-orange)
**Tags:** `Array` `Binary Search`  
**LeetCode Link:** [Search in Rotated Sorted Array](https://leetcode.com/problems/search-in-rotated-sorted-array/)

---

### Problem Description
There is an integer array `nums` sorted in ascending order (with **distinct** values).



Prior to being passed to your function, `nums` is **possibly left rotated** at an unknown index `k` (`1 Example 1:**

```
**Input:** nums = [4,5,6,7,0,1,2], target = 0
**Output:** 4

```


Example 2:**

```
**Input:** nums = [4,5,6,7,0,1,2], target = 3
**Output:** -1

```


Example 3:**

```
**Input:** nums = [1], target = 0
**Output:** -1

```



 


**Constraints:**



	- `1 4 4`

	- All values of `nums` are **unique**.

	- `nums` is an ascending array that is possibly rotated.

	- `-104 4`

---

### Solutions

| Solution | Language | Time Complexity | Space Complexity | Runtime | Memory | Date Solved |
| :--- | :--- | :--- | :--- | :--- | :--- | :--- |
| [Solution 1](./Solution_1.cpp) | cpp | `O(log N)` | `O(1)` | 0 ms | 15.3 MB | 2026-12-14 |
