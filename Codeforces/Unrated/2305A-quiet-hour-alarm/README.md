# 2305A · Quiet-Hour Alarm

**Platform:** Codeforces &nbsp;|&nbsp; **Rating:** Unrated &nbsp;|&nbsp; [Problem link](https://codeforces.com/contest/2305/problem/A)

**Topics:** `brute force` `implementation`

## Accepted solutions

| Language | Runtime | Memory | Date | Submission |
| --- | --- | --- | --- | --- |
| [C++23 (GCC 14-64, msys2)](./solution.cpp) | 46 ms | 0 KB | 2026-12-24 | [link](https://codeforces.com/contest/2305/submission/403467870) |

## Problem

Tanya sets an alarm so she won't sleep through midnight on New Year's Eve. The first ring is scheduled for minute $$$a$$$.

 ![](https://espresso.codeforces.com/b8a96d482627f434f705bc645377644e63fc1fd3.png)

The quiet hour lasts from minute $$$l$$$ to minute $$$r$$$, inclusive. If a ring is scheduled for any of these minutes, it is postponed until minute $$$r+1$$$.

Only when the alarm actually rings does it schedule the next ring for exactly $$$d$$$ minutes later.

Minute numbers keep increasing, even after midnight. At what minute will the alarm ring for the $$$k$$$-th time?

### Input

Each test contains multiple test cases. The first line contains the number of test cases $$$t$$$ ($$$1 \le t \le 10^3$$$). The description of the test cases follows.

The only line of each test case contains five integers $$$a$$$, $$$d$$$, $$$l$$$, $$$r$$$, and $$$k$$$ ($$$0 \le a \le 1000$$$, $$$1 \le d \le 100$$$, $$$0 \le l \le r \le 1000$$$, $$$1 \le k \le 100$$$). Here, $$$a$$$ and $$$d$$$ are the alarm settings, $$$l$$$ and $$$r$$$ are the first and last minutes of the quiet hour, and $$$k$$$ is the ring number.

### Output

For each test case, print the minute when the alarm rings for the $$$k$$$-th time.

### Example

Input

```
72 3 5 8 44 2 3 5 31 10 3 5 30 1 0 0 17 2 1 5 22 3 1 3 20 1 0 1000 1
```

Output

```
1510211971001
```

### Note

In the first test case, the alarm rings at minute $$$2$$$. Its next ring is set for minute $$$5$$$. This is the first minute of the quiet hour, so the alarm rings at minute $$$9$$$ instead. Three minutes later it rings again, at minute $$$12$$$. The fourth ring is at minute $$$15$$$.

In the second test case, the first ring is set for minute $$$4$$$, during the quiet hour. The alarm rings at minute $$$6$$$ instead, then at minutes $$$8$$$ and $$$10$$$.

In the third test case, all three rings fall outside the quiet hour. The alarm rings at minutes $$$1$$$, $$$11$$$, and $$$21$$$.
