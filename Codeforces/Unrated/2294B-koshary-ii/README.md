# 2294B · Koshary II

**Platform:** Codeforces &nbsp;|&nbsp; **Rating:** Unrated &nbsp;|&nbsp; [Problem link](https://codeforces.com/contest/2294/problem/B)

**Topics:** `constructive algorithms` `math`

## Accepted solutions

| Language | Runtime | Memory | Date | Submission |
| --- | --- | --- | --- | --- |
| [C++23 (GCC 14-64, msys2)](./solution.cpp) | 46 ms | 0 KB | 2026-12-05 | [link](https://codeforces.com/contest/2294/submission/400983845) |

## Problem

Yousef starts at coordinate $$$0$$$ on an infinite number line. There is a plate of Koshary at the coordinate $$$x$$$. Yousef wants to reach this plate using exactly $$$k$$$ jumps.

In each jump $$$i$$$ ($$$1 \le i \le k$$$), Yousef chooses a step length $$$d_i \in \{1, 2, 3\}$$$ and moves from his current coordinate $$$p$$$ to $$$p + d_i$$$. However, Yousef cannot use the same step length in two consecutive jumps; formally, $$$d_i \neq d_{i+1}$$$ must hold for all $$$1 \le i \le k - 1$$$.

Given $$$x$$$ and $$$k$$$, determine whether there exists a valid sequence of jumps of $$$k$$$ jumps $$$d_1, d_2, \ldots, d_k$$$ such that Yousef can reach the plate of Koshary at the coordinate $$$x$$$.

### Input

Each test contains multiple test cases. The first line contains the number of test cases $$$t$$$ ($$$1 \le t \le 10^4$$$). The description of the test cases follows.

The only line of each test case contains two integers $$$x$$$ and $$$k$$$ ($$$1 \le x, k \le 10^9$$$) — the target coordinate and the required number of jumps.

### Output

For each test case, output "YES" if Yousef can reach the plate of Koshary while satisfying the conditions, and "NO" otherwise.

You can output the answer in any case (upper or lower). For example, the strings "yEs", "yes", "Yes", and "YES" will be recognized as positive responses.

### Example

Input

```
93 12 26 37 39 36 412 513 510 8
```

Output

```
YESNOYESYESNOYESYESYESNO
```

### Note

In the first test case, Yousef can reach $$$x = 3$$$ in $$$k = 1$$$ jump by choosing $$$d_1 = 3$$$ ($$$0 \xrightarrow{+3} 3$$$).

In the second test case, it is impossible for Yousef to reach $$$x = 2$$$ in $$$k = 2$$$ jumps without using the same step length twice in a row.

In the third test case, one valid sequence of $$$k = 3$$$ jumps to reach $$$x = 6$$$ is $$$d = [1, 2, 3]$$$ ($$$0 \xrightarrow{+1} 1 \xrightarrow{+2} 3 \xrightarrow{+3} 6$$$).

In the fourth test case, one valid sequence of $$$k = 3$$$ jumps to reach $$$x = 7$$$ is $$$d = [2, 3, 2]$$$ ($$$0 \xrightarrow{+2} 2 \xrightarrow{+3} 5 \xrightarrow{+2} 7$$$). Notice that $$$d_1 = d_3 = 2$$$ is allowed because those jumps are not consecutive.
