# 2305D · Separate Lily Pads

**Platform:** Codeforces &nbsp;|&nbsp; **Rating:** Unrated &nbsp;|&nbsp; [Problem link](https://codeforces.com/contest/2305/problem/D)

**Topics:** `bitmasks` `data structures` `greedy`

## Accepted solutions

| Language | Runtime | Memory | Date | Submission |
| --- | --- | --- | --- | --- |
| [C++23 (GCC 14-64, msys2)](./solution.cpp) | 234 ms | 9700 KB | 2026-12-24 | [link](https://codeforces.com/contest/2305/submission/403482034) |

## Problem

$$$n$$$ frogs are posing on lily pads for a New Year's card. The lily pads are numbered with the positive integers. Frog $$$i$$$ starts on lily pad $$$a_i$$$. Several frogs may start on the same lily pad.

 ![](https://espresso.codeforces.com/a4b2f7499095d5a198b73eff6ac3c77f90cda356.png)

In one move, you choose one frog. If it is on lily pad $$$x$$$, it jumps to lily pad $$$x+p$$$, where $$$p$$$ is the largest power of two that divides $$$x$$$. For example, a frog on lily pad $$$12$$$ jumps to lily pad $$$16$$$.

Find the minimum number of moves needed for all frogs to sit on different lily pads. You may make zero moves.

### Input

Each test contains multiple test cases. The first line contains the number of test cases $$$t$$$ ($$$1 \le t \le 10^4$$$). The description of the test cases follows.

The first line of each test case contains one integer $$$n$$$ ($$$1 \le n \le 2\cdot10^5$$$) — the number of frogs.

The second line contains $$$n$$$ integers $$$a_1,a_2,\ldots,a_n$$$ ($$$1 \le a_i  \lt  2^{30}$$$) — the starting lily pads of the frogs. The numbers may repeat.

It is guaranteed that the sum of $$$n$$$ over all test cases does not exceed $$$2\cdot10^5$$$.

### Output

For each test case, print one integer — the minimum number of moves needed for all frogs to sit on different lily pads.

### Example

Input

```
7312 12 1641 3 5 771 1 1 1 5 5 648 8 8 866 536870912 536870912 536870912 536870912 53687091221 4668 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8 8
```

Output

```
20961002145
```

### Note

In the first test case, one frog can jump from $$$12$$$ to $$$16$$$ and then from $$$16$$$ to $$$32$$$. The three frogs now sit on lily pads $$$12$$$, $$$16$$$, and $$$32$$$. One move would leave two frogs together.

In the second test case, all frogs already sit on different lily pads.

In the third test case, three frogs can jump from $$$1$$$ to $$$2$$$, two from $$$2$$$ to $$$4$$$, and one from $$$4$$$ to $$$8$$$. One frog can then jump from $$$5$$$ to $$$6$$$ and on to $$$8$$$. There are now two frogs on lily pad $$$8$$$, so one of them jumps to $$$16$$$. This takes nine moves in total.
