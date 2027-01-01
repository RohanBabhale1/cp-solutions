# 2300C · Between Neighbors

**Platform:** Codeforces &nbsp;|&nbsp; **Rating:** 1500 &nbsp;|&nbsp; [Problem link](https://codeforces.com/contest/2300/problem/C)

**Topics:** `binary search` `data structures` `divide and conquer` `implementation`

## Accepted solutions

| Language | Runtime | Memory | Date | Submission |
| --- | --- | --- | --- | --- |
| [C++23 (GCC 14-64, msys2)](./solution.cpp) | 531 ms | 7500 KB | 2026-12-26 | [link](https://codeforces.com/contest/2300/submission/403713488) |

## Problem

You are given an array $$$a_1, a_2, \ldots, a_n$$$ of $$$n$$$ integers. You need to process $$$q$$$ operations of two types:

 - $$$1\;p\;v$$$ — change the value of $$$a_p$$$ to $$$v$$$;
- $$$2\;x$$$ — find an index $$$i$$$ ($$$1 \le i \le n - 1$$$) such that $$$\min(a_i, a_{i+1}) \le x \le \max(a_i, a_{i+1})$$$, or determine that no such index exists.

### Input

Each test contains multiple test cases. The first line contains the number of test cases $$$t$$$ ($$$1 \le t \le 10^4$$$). The description of the test cases follows.

The first line of each test case contains two integers $$$n$$$ and $$$q$$$ ($$$2 \le n \le 2 \cdot 10^5$$$, $$$1 \le q \le 2 \cdot 10^5$$$) — the length of the array and the number of operations.

The second line of each test case contains $$$n$$$ integers $$$a_1, a_2, \ldots, a_n$$$ ($$$-10^9 \le a_i \le 10^9$$$) — the initial elements of the array.

Each of the next $$$q$$$ lines describes an operation in one of the following formats:

 - $$$1\;p\;v$$$ ($$$1 \le p \le n$$$, $$$-10^9 \le v \le 10^9$$$);
- $$$2\;x$$$ ($$$-10^9 \le x \le 10^9$$$).

It is guaranteed that there is at least one operation of the second type in each test case.

It is guaranteed that the sum of $$$n$$$ over all test cases does not exceed $$$2 \cdot 10^5$$$, and the sum of $$$q$$$ over all test cases does not exceed $$$2 \cdot 10^5$$$.

### Output

For each operation of the second type, print an index $$$i$$$ ($$$1 \le i \le n - 1$$$) such that $$$\min(a_i, a_{i+1}) \le x \le \max(a_i, a_{i+1})$$$, or $$$-1$$$ if no such index exists. If there are multiple valid indices, you may print any of them.

### Example

Input

```
35 68 2 -3 5 52 12 91 1 102 91 3 42 12 51 12 12 21 2 32 22 -18 40 10 0 0 0 0 0 02 71 2 01 7 102 7
```

Output

```
2-11-11-11-116
```

### Note

In the first test case, initially, $$$a = [8, 2, -3, 5, 5]$$$.

 - In the first operation, both $$$i = 2$$$ and $$$i = 3$$$ are valid, so either $$$2$$$ or $$$3$$$ is accepted.
- In the second operation, no valid index exists.
- After the third operation, the array becomes $$$[10, 2, -3, 5, 5]$$$.
- In the fourth operation, $$$i = 1$$$ is the only valid index.
- After the fifth operation, the array becomes $$$[10, 2, 4, 5, 5]$$$.
- In the sixth operation, no valid index exists.

In the second test case, initially, $$$a = [1, 1]$$$. The query with $$$x = 1$$$ accepts $$$i = 1$$$, and no valid index exists for the query with $$$x = 2$$$. After the update, the array becomes $$$[1, 3]$$$. The next query with $$$x = 2$$$ accepts $$$i = 1$$$, and no valid index exists for the query with $$$x = -1$$$.

In the third test case, the first query accepts $$$i = 1$$$ or $$$i = 2$$$. The updates move the only value greater than $$$7$$$ from position $$$2$$$ to position $$$7$$$, so the last query accepts $$$i = 6$$$ or $$$i = 7$$$. Both queries have valid answers even though the first and last elements are both $$$0$$$.
