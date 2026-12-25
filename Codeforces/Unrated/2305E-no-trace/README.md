# 2305E · No Trace

**Platform:** Codeforces &nbsp;|&nbsp; **Rating:** Unrated &nbsp;|&nbsp; [Problem link](https://codeforces.com/contest/2305/problem/E)

**Topics:** `combinatorics` `data structures` `sortings`

## Accepted solutions

| Language | Runtime | Memory | Date | Submission |
| --- | --- | --- | --- | --- |
| [C++23 (GCC 14-64, msys2)](./solution.cpp) | 125 ms | 9800 KB | 2026-12-24 | [link](https://codeforces.com/contest/2305/submission/403491643) |

## Problem

The scoreboard for a New Year's quiz has two counters, $$$A$$$ and $$$B$$$. They hold integers, possibly negative. There are two types of commands:

 - T x: add $$$x$$$ to $$$A$$$ and subtract $$$x$$$ from $$$B$$$;
- S: swap the values of $$$A$$$ and $$$B$$$.

 ![](https://espresso.codeforces.com/2905a801500e84cefba62c5bd42c65aca95c7723.png)

A sequence of commands is called traceless if it returns both counters to their initial values whatever these initial values are. For example, the single command S is not traceless: it keeps the pair $$$(0,0)$$$, but turns $$$(1,0)$$$ into $$$(0,1)$$$. The sequence SS is traceless.

You are given a log of $$$n$$$ commands. Count the pairs of indices $$$(l,r)$$$ with $$$1 \le l \le r \le n$$$ such that the commands with indices from $$$l$$$ to $$$r$$$, executed in their original order, form a traceless sequence.

### Input

Each test contains multiple test cases. The first line contains the number of test cases $$$t$$$ ($$$1 \le t \le 10^4$$$). The description of the test cases follows.

The first line of each test case contains one integer $$$n$$$ ($$$1 \le n \le 2\cdot 10^5$$$) — the number of commands.

Each of the next $$$n$$$ lines contains either S or T x, where $$$x$$$ is an integer ($$$-10^9 \le x \le 10^9$$$). In particular, $$$x=0$$$ is allowed. Commands use uppercase Latin letters.

It is guaranteed that the sum of $$$n$$$ over all test cases does not exceed $$$2\cdot 10^5$$$.

### Output

For each test case, print one integer — the number of such pairs $$$(l,r)$$$.

### Example

Input

```
84T 1ST 1S6SST 2ST 2S1S1T 03T -2T 2S3ST 1S5T 1000000000T 1000000000T 1000000000T 1000000000T 2949672965T 1000000000T 1000000000T 1000000000T 485689255S
```

Output

```
14011000
```

### Note

In the first test case, only the whole log is traceless: the counters change as $$$(A,B) \to (A+1,B-1) \to (B-1,A+1) \to (B,A) \to (A,B)$$$.

In the second test case, the traceless segments are $$$(1,2)$$$, $$$(1,6)$$$, $$$(2,5)$$$, and $$$(3,6)$$$.

In the third test case, the only segment is the single command S, which is not traceless.

In the fourth test case, adding and subtracting $$$0$$$ changes neither counter.
