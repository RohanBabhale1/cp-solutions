# 2295A · Keys and Lockers

**Platform:** Codeforces &nbsp;|&nbsp; **Rating:** Unrated &nbsp;|&nbsp; [Problem link](https://codeforces.com/contest/2295/problem/A)

**Topics:** `implementation` `math`

## Accepted solutions

| Language | Runtime | Memory | Date | Submission |
| --- | --- | --- | --- | --- |
| [C++23 (GCC 14-64, msys2)](./solution.cpp) | 31 ms | 0 KB | 2026-12-11 | [link](https://codeforces.com/contest/2295/submission/401721121) |

## Problem

Dima came to a gym, where he is offered to choose one of the $$$n$$$ keys to available lockers. The key with the number $$$i$$$ written on it opens the locker with number $$$a_i$$$. Each key opens exactly one locker, and each locker has at most one key.

The lockers are arranged in blocks of three: white, blue, white. For example, consider the first $$$6$$$ lockers: locker $$$1$$$ is white, locker $$$2$$$ is blue, locker $$$3$$$ is white, locker $$$4$$$ is white again, locker $$$5$$$ is blue, and locker $$$6$$$ is white. Help Dima choose the key that opens the white locker with the smallest number.

If none of the offered keys opens a white locker, output $$$-1$$$.

### Input

Each test contains multiple test cases. The first line contains a single integer $$$t$$$ $$$(1 \le t \le 10^4)$$$ — the number of test cases. The description of the test cases follows.

The first line of each test case contains an integer $$$n$$$ ($$$1 \le n \le 5$$$) — the number of offered keys .

The second line of each test case contains $$$n$$$ integers $$$a_1, a_2 \ldots, a_n$$$ ($$$1 \le a_i \le 15$$$) — the numbers of the lockers opened by the corresponding keys .

### Output

Output the minimum number of a white locker that can be opened by one of the offered keys. If there is no key to a white locker, output $$$-1$$$.

### Example

Input

```
455 3 4 1 21132 5 839 10 15
```

Output

```
11-19
```

### Note

In the first test case, Dima has keys to lockers numbered $$$5$$$, $$$3$$$, $$$4$$$, $$$1$$$, and $$$2$$$. Among these lockers, numbers $$$1$$$, $$$3$$$, and $$$4$$$ are white. The smallest of these numbers is $$$1$$$, so it is the answer for the first case.

In the third test case, all lockers with available keys are blue. Therefore, there is no suitable key, and the answer is $$$-1$$$.
