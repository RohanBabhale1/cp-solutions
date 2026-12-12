# 2295D · Big Jumps

**Platform:** Codeforces &nbsp;|&nbsp; **Rating:** Unrated &nbsp;|&nbsp; [Problem link](https://codeforces.com/contest/2295/problem/D)

**Topics:** `bitmasks` `constructive algorithms`

## Accepted solutions

| Language | Runtime | Memory | Date | Submission |
| --- | --- | --- | --- | --- |
| [C++23 (GCC 14-64, msys2)](./solution.cpp) | 46 ms | 500 KB | 2026-12-11 | [link](https://codeforces.com/contest/2295/submission/401731222) |

## Problem

Initially, you are standing at the point $$$(0, 0)$$$ on the coordinate plane. You are given a string $$$s$$$ of length $$$n$$$ consisting of the characters $$$L$$$, $$$R$$$, $$$U$$$, $$$D$$$. At each moment of time $$$i$$$ ($$$0 \leq i \leq n-1$$$), you perform the following two actions in order:

 - Suppose you are currently standing at the point $$$(x, y)$$$. You mark this point.
- You move a distance of $$$2^i$$$ in the direction $$$s_i$$$:
 - $$$s_i = L$$$: left, to the point $$$(x - 2^i, y)$$$,
- $$$s_i = R$$$: right, to the point $$$(x + 2^i, y)$$$,
- $$$s_i = U$$$: up, to the point $$$(x, y + 2^i)$$$,
- $$$s_i = D$$$: down, to the point $$$(x, y - 2^i)$$$.

 During the move, you pass over all points between its endpoints. The endpoints of the move are not considered passed over.

Find the total number of times when, during a move, you pass over a point that was marked at one of the previous moments. If you pass over several marked points during a single move, each of them is counted separately. If you pass over the same marked point during different moves, each such occurrence is also counted separately.

Below is the path for $$$s = \texttt{"RLU"}$$$:

 ![](https://espresso.codeforces.com/af1c239251b6891f4ed877a9b65353150eb3f2a8.png)![](https://espresso.codeforces.com/acfb0150d2db80e30137ed9d709aa610cf91bc76.png)![](https://espresso.codeforces.com/f28dce0bf0e18e6a2310c74bda938c1a06698143.png)![](https://espresso.codeforces.com/6f7c46b267cbf9afd2d0487c4f06f5ecf72b309d.png)Moment $$$0$$$ before the move. The point $$$(0, 0)$$$ is markedMoment $$$1$$$ before the move. The point $$$(1, 0)$$$ is markedMoment $$$2$$$ before the move. The point $$$(-1, 0)$$$ is markedMoment $$$2$$$ after the move. The point $$$(-1, 4)$$$ is not marked During the move at moment $$$1$$$, you passed over the point $$$(0, 0)$$$. Total number of passings over marked points across all moments: $$$0 + 1 + 0 = 1$$$.

### Input

Each test contains multiple test cases. The first line contains the number of test cases $$$t$$$ ($$$1 \le t \le 10^4$$$). The description of the test cases follows.

The first line of each test case contains an integer $$$n$$$ ($$$1 \le n \le 2 \cdot 10^5$$$) — the length of the string $$$s$$$.

The second line contains the string $$$s$$$ consisting of the characters $$$L$$$, $$$R$$$, $$$U$$$, $$$D$$$.

It is guaranteed that the sum of $$$n$$$ over all test cases does not exceed $$$2 \cdot 10^5$$$.

### Output

For each test case, output one integer — the number of times when, during a movement, you passed over a point that was marked on one of the previous steps.

### Example

Input

```
43RLU4LURD5LLRRL2DU
```

Output

```
1061
```

### Note

The first test case is shown in the statement.

In the second test case, $$$s = \texttt{"LURD"}$$$.

 - Moment $$$0$$$. Point $$$(0; 0)$$$ is marked. Jump $$$L$$$ by $$$2^0 = 1$$$ to point $$$(-1; 0)$$$.
- Moment $$$1$$$. Point $$$(-1; 0)$$$ is marked. Jump $$$U$$$ by $$$2^1 = 2$$$ to point $$$(-1; 2)$$$.
- Moment $$$2$$$. Point $$$(-1; 2)$$$ is marked. Jump $$$R$$$ by $$$2^2 = 4$$$ to point $$$(3; 2)$$$.
- Moment $$$3$$$. Point $$$(3; 2)$$$ is marked. Jump $$$D$$$ by $$$2^3 = 8$$$ to point $$$(3; -6)$$$.

 In total, $$$0 + 0 + 0 + 0 = 0$$$.

In the third test case, $$$s = \texttt{"LLRRL"}$$$.

 - Moment $$$0$$$. Point $$$(0; 0)$$$ is marked. Jump $$$L$$$ by $$$2^0 = 1$$$ to point $$$(-1; 0)$$$.
- Moment $$$1$$$. Point $$$(-1; 0)$$$ is marked. Jump $$$L$$$ by $$$2^1 = 2$$$ to point $$$(-3; 0)$$$.
- Moment $$$2$$$. Point $$$(-3; 0)$$$ is marked. Jump $$$R$$$ by $$$2^2 = 4$$$ to point $$$(1; 0)$$$; marked points passed through: $$$(-1; 0)$$$, $$$(0; 0)$$$.
- Moment $$$3$$$. Point $$$(1; 0)$$$ is marked. Jump $$$R$$$ by $$$2^3 = 8$$$ to point $$$(9; 0)$$$.
- Moment $$$4$$$. Point $$$(9; 0)$$$ is marked. Jump $$$L$$$ by $$$2^4 = 16$$$ to point $$$(-7; 0)$$$; marked points passed through: $$$(1; 0)$$$, $$$(0; 0)$$$, $$$(-1; 0)$$$, $$$(-3; 0)$$$.

 In total, $$$0 + 0 + 2 + 0 + 4 = 6$$$.
