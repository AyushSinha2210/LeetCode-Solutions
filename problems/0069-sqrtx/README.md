# 69. Sqrt(x)

![Difficulty: Easy](https://img.shields.io/badge/Difficulty-Easy-brightgreen)
**Tags:** `Math` `Binary Search` `Newton's Method`  
**LeetCode Link:** [Sqrt(x)](https://leetcode.com/problems/sqrtx/)

---

### Problem Description
Given a non-negative integer `x`, return *the square root of *`x`* rounded down to the nearest integer*. The returned integer should be **non-negative** as well.



You **must not use** any built-in exponent function or operator.



	- For example, do not use `pow(x, 0.5)` in c++ or `x ** 0.5` in python.






 


Example 1:**


```

**Input:** x = 4
**Output:** 2
**Explanation:** The square root of 4 is 2, so we return 2.

```




Example 2:**


```

**Input:** x = 8
**Output:** 2
**Explanation:** The square root of 8 is 2.82842..., and since we round it down to the nearest integer, 2 is returned.

```




 


**Constraints:**



	- `0 31 - 1`

---

### Solutions

| Solution | Language | Time Complexity | Space Complexity | Runtime | Memory | Date Solved |
| :--- | :--- | :--- | :--- | :--- | :--- | :--- |
| [Solution 1](./Solution_1.cpp) | cpp | `O(log N)` | `O(1)` | 0 ms | 8.6 MB | 2026-12-23 |
