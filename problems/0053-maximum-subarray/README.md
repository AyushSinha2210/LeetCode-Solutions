# 53. Maximum Subarray

![Difficulty: Medium](https://img.shields.io/badge/Difficulty-Medium-orange)
**Tags:** `Array` `Divide and Conquer` `Dynamic Programming`  
**LeetCode Link:** [Maximum Subarray](https://leetcode.com/problems/maximum-subarray/)

---

### Problem Description
Given an integer array `nums`, find the subarray with the largest sum, and return *its sum*.



 


Example 1:**


```

**Input:** nums = [-2,1,-3,4,-1,2,1,-5,4]
**Output:** 6
**Explanation:** The subarray [4,-1,2,1] has the largest sum 6.

```




Example 2:**


```

**Input:** nums = [1]
**Output:** 1
**Explanation:** The subarray [1] has the largest sum 1.

```




Example 3:**


```

**Input:** nums = [5,4,-1,7,8]
**Output:** 23
**Explanation:** The subarray [5,4,-1,7,8] has the largest sum 23.

```




 


**Constraints:**



	- `1 5`

	- `-104 4`






 


**Follow up:** If you have figured out the `O(n)` solution, try coding another solution using the **divide and conquer** approach, which is more subtle.

---

### Solutions

| Solution | Language | Time Complexity | Space Complexity | Runtime | Memory | Date Solved |
| :--- | :--- | :--- | :--- | :--- | :--- | :--- |
| [Solution 1](./Solution_1.cpp) | cpp | `O(N)` | `O(1)` | 0 ms | 71.8 MB | 2026-12-04 |
