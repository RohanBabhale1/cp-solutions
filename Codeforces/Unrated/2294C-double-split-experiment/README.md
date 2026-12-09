# 2294C · Double Split Experiment

**Platform:** Codeforces &nbsp;|&nbsp; **Rating:** Unrated &nbsp;|&nbsp; [Problem link](https://codeforces.com/contest/2294/problem/C)

**Topics:** `brute force` `data structures` `math`

## Accepted solutions

| Language | Runtime | Memory | Date | Submission |
| --- | --- | --- | --- | --- |
| [C++23 (GCC 14-64, msys2)](./solution.cpp) | 93 ms | 14800 KB | 2026-12-05 | [link](https://codeforces.com/contest/2294/submission/400985437) |

## Problem

Yousef has given you an array $$$a$$$ of $$$n$$$ integers.

Count the number of ways to partition $$$a$$$ into three non-empty contiguous subarrays such that the product of the sums of the first and third subarrays equals the sum of the second subarray.

Formally, find the number of pairs of indices $$$(i, j)$$$ with $$$1 \le i  \lt  j  \lt  n$$$ such that $$$$$$(a_1 + a_2 + \ldots + a_i) \cdot (a_{j+1} + a_{j+2} + \ldots + a_n) = a_{i+1} + a_{i+2} + \ldots + a_j.$$$$$$

### Input

Each test contains multiple test cases. The first line contains the number of test cases $$$t$$$ ($$$1 \le t \le 10^4$$$). The description of the test cases follows.

The first line of each test case contains a single integer $$$n$$$ ($$$3 \le n \le 2 \cdot 10^5$$$) — the length of the array.

The second line contains $$$n$$$ integers $$$a_1, a_2, \ldots, a_n$$$ ($$$-10^4 \le a_i \le 10^4$$$) — the elements of the array.

It is guaranteed that the sum of $$$n$$$ over all test cases does not exceed $$$2 \cdot 10^5$$$.

### Output

For each test case, output a single integer — the number of valid partitions.

### Example

Input

```
732 6 352 1 5 1 26-2 2 0 4 -2 -25-1 3 -3 2 -243 1 4 23-1 1 -17-1 1 2 6 3 1 -1
```

Output

```
1224011
```

### Note

In the first test case, the only valid partition is $$$(i, j) = (1, 2)$$$, which splits $$$a$$$ into $$$[2]$$$, $$$[6]$$$, and $$$[3]$$$. Here, $$$2 \cdot 3 = 6$$$.

In the second test case, there are $$$2$$$ valid partitions:

 - $$$(i, j) = (1, 3)$$$: $$$[2]$$$, $$$[1, 5]$$$, $$$[1, 2]$$$, where $$$2 \cdot (1 + 2) = 1 + 5 = 6$$$;
- $$$(i, j) = (2, 4)$$$: $$$[2, 1]$$$, $$$[5, 1]$$$, $$$[2]$$$, where $$$(2 + 1) \cdot 2 = 5 + 1 = 6$$$.

In the third test case, there are $$$2$$$ valid partitions:

 - $$$(i, j) = (1, 5)$$$: $$$[-2]$$$, $$$[2, 0, 4, -2]$$$, $$$[-2]$$$, where $$$(-2) \cdot (-2) = 2 + 0 + 4 + (-2) = 4$$$;
- $$$(i, j) = (2, 3)$$$: $$$[-2, 2]$$$, $$$[0]$$$, $$$[4, -2, -2]$$$, where $$$((-2) + 2) \cdot (4 + (-2) + (-2)) = 0$$$.
