# 2295C · Tedious Problem

**Platform:** Codeforces &nbsp;|&nbsp; **Rating:** Unrated &nbsp;|&nbsp; [Problem link](https://codeforces.com/contest/2295/problem/C)

**Topics:** `dp` `greedy`

## Accepted solutions

| Language | Runtime | Memory | Date | Submission |
| --- | --- | --- | --- | --- |
| [C++23 (GCC 14-64, msys2)](./solution.cpp) | 78 ms | 500 KB | 2026-12-11 | [link](https://codeforces.com/contest/2295/submission/401737449) |

## Problem

You are given an array $$$a$$$ of $$$n$$$ numbers $$$a_1, \ldots, a_n$$$ and a number $$$x$$$. You process each index $$$i$$$ from $$$1$$$ to $$$n$$$ exactly once, independently of the other indices, and choose exactly one of three actions for it:

 - replace $$$a_i$$$ with $$$a_i + x$$$;
- replace $$$a_i$$$ with $$$a_i \cdot x$$$;
- leave $$$a_i$$$ unchanged.

For example, for the array $$$[1, 1, 2]$$$ and $$$x = 3$$$, it is possible to obtain, in particular, the arrays $$$[1, 1, 2]$$$, $$$[1, 3, 2]$$$, or $$$[1, 3, 6]$$$, but it is impossible to obtain $$$[5, 1, 2]$$$ or $$$[9, 1, 2]$$$.

Your task is to make the array $$$a$$$ sorted in non-decreasing order, or determine that it is impossible.

### Input

Each test consists of several test cases. The first line contains an integer $$$t$$$ $$$(1 \le t \le 10^4)$$$ — the number of test cases. The description of the test cases follows.

The first line of each test case contains two integers $$$n$$$ and $$$x$$$ ($$$1 \le n \le 2 \cdot 10^5$$$, $$$1 \le x \le 10^9$$$) — the length of the array and the number used in the operations.

The second line of each test case contains $$$n$$$ integers $$$a_1, \ldots, a_n$$$ ($$$1 \le a_i \le 10^9$$$) — the elements of the array.

It is guaranteed that the sum of $$$n$$$ over all test cases does not exceed $$$2 \cdot 10^5$$$.

### Output

For each test case, output a string consisting of $$$n$$$ characters. At the $$$i$$$-th position, print:

"+", if you replaced $$$a_i$$$ with $$$a_i + x$$$.

"*", if you replaced $$$a_i$$$ with $$$a_i \cdot x$$$.

"-", if you did not perform an operation on $$$a_i$$$.

If there are several valid answers, output any of them.

If it is impossible to make the array sorted in non-decreasing order, output $$$-1$$$.

### Example

Input

```
75 11 1 1 1 15 12 1 1 1 15 13 1 1 1 15 51 5 2 3 55 71 5 12 4 503 10000000001000000000 999999999 9999999984 10000000001000000000 999999999 999999998 999999997
```

Output

```
------++++-1--+++---*--+*-1
```

### Note

In the first example, no operations need to be performed because the array is already in the required form.

In the second example, the array becomes $$$[2, 2, 2, 2, 2]$$$, which satisfies the condition.

In the third example, consider the second element. It can be replaced either with $$$1 + 1 = 2$$$ or with $$$1 \cdot 1 = 1$$$. In either case, it remains less than $$$3$$$, so it is impossible to obtain an array in the required form.
