# 2305C · Who Clapped?

**Platform:** Codeforces &nbsp;|&nbsp; **Rating:** Unrated &nbsp;|&nbsp; [Problem link](https://codeforces.com/contest/2305/problem/C)

**Topics:** `greedy` `implementation` `math`

## Accepted solutions

| Language | Runtime | Memory | Date | Submission |
| --- | --- | --- | --- | --- |
| [C++23 (GCC 14-64, msys2)](./solution.cpp) | 78 ms | 0 KB | 2026-12-24 | [link](https://codeforces.com/contest/2305/submission/403469390) |

## Problem

At a New Year's concert, $$$n$$$ people stand in a row, numbered from $$$1$$$ to $$$n$$$ from left to right. Each could clap once at any non-negative integer time or stay silent. At least one person clapped. Several people could clap at the same time.

 ![](https://espresso.codeforces.com/b7006f05e258f79d3ce49f88e1f811d05102f82a.png)

If person $$$j$$$ clapped at time $$$s$$$, person $$$i$$$ heard it at time $$$s+|i-j|$$$. Everyone hears their own clap immediately.

Each person $$$i$$$ reported the time $$$a_i$$$ when they first heard a clap.

Could all reports be correct? If so, find the minimum number of people who clapped.

### Input

Each test contains multiple test cases. The first line contains the number of test cases $$$t$$$ ($$$1 \le t \le 10^4$$$). The description of the test cases follows.

The first line of each test case contains one integer $$$n$$$ ($$$1 \le n \le 2\cdot 10^5$$$) — the number of people in the row.

The second line contains $$$n$$$ integers $$$a_1,a_2,\ldots,a_n$$$ ($$$0 \le a_i \le 10^9$$$) — the reported times from left to right.

It is guaranteed that the sum of $$$n$$$ over all test cases does not exceed $$$2\cdot 10^5$$$.

### Output

For each test case, print on a separate line the minimum possible number of people who clapped. If the reported times are inconsistent, print $$$-1$$$.

### Example

Input

```
81740 1 1 050 1 1 1 073 2 1 2 2 3 320 254 3 2 3 440 1 2 020 0
```

Output

```
1233-11-12
```

### Note

In the second test case, people $$$1$$$ and $$$4$$$ clapped at time $$$0$$$. The others heard a clap at time $$$1$$$.

In the third test case, people $$$1$$$ and $$$5$$$ clapped at time $$$0$$$. Their claps reached person $$$3$$$ at time $$$2$$$. Neither neighbor clapped at time $$$0$$$, since they would have heard their own clap immediately. So the person in the middle had to clap at time $$$1$$$.

In the fourth test case, people $$$3$$$, $$$5$$$, and $$$7$$$ could clap at times $$$1$$$, $$$2$$$, and $$$3$$$, respectively.

In the fifth test case, the first person's clap at time $$$0$$$ would reach the second person at time $$$1$$$.
