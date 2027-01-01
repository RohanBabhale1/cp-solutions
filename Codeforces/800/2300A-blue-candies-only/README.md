# 2300A · Blue Candies Only

**Platform:** Codeforces &nbsp;|&nbsp; **Rating:** 800 &nbsp;|&nbsp; [Problem link](https://codeforces.com/contest/2300/problem/A)

**Topics:** `brute force` `greedy` `implementation`

## Accepted solutions

| Language | Runtime | Memory | Date | Submission |
| --- | --- | --- | --- | --- |
| [C++23 (GCC 14-64, msys2)](./solution.cpp) | 46 ms | 0 KB | 2026-12-26 | [link](https://codeforces.com/contest/2300/submission/403705033) |

## Problem

Mia only likes blue candies. Unfortunately, her candy machine seems to be malfunctioning.

There are $$$n$$$ candies arranged in a row, numbered from $$$1$$$ to $$$n$$$ from left to right. Each candy is either red or blue. Their initial colors are described by a string $$$s$$$ of length $$$n$$$:

 - If $$$s_i =$$$ R, candy $$$i$$$ is red.
- If $$$s_i =$$$ B, candy $$$i$$$ is blue.

In one operation, Mia chooses two candies that are currently adjacent and replaces them with one new candy:

 - If both chosen candies are blue, the new candy is red.
- Otherwise, the new candy is blue.

The chosen pair is merged into a single candy of the resulting color. The relative order of all other candies remains unchanged.

Mia may perform any number of operations, possibly zero, and may stop at any time. She wants all remaining candies to be blue.

Determine the maximum number of candies she can have left. It can be shown that this is always possible.

### Input

Each test contains multiple test cases. The first line contains the number of test cases $$$t$$$ ($$$1 \le t \le 100$$$). The description of the test cases follows.

The first line of each test case contains a single integer $$$n$$$ ($$$2 \le n \le 100$$$) — the initial number of candies.

The second line of each test case contains a string $$$s$$$ of length $$$n$$$, consisting only of R and B, describing the initial colors.

### Output

For each test case, print a single integer — the maximum possible number of remaining candies if all of them must be blue.

### Example

Input

```
82BB2RB4BBBB2RR3RRB3RBR5RRRRR8RRRBBRRB
```

Output

```
21412125
```

### Note

In the second test case, Mia merges the red candy and the blue candy into one blue candy, so the answer is $$$1$$$.

In the third test case, all candies are already blue, so Mia can perform no operations and keep all $$$4$$$ candies.

In the fifth test case, Mia can merge the first two red candies to obtain BB, leaving $$$2$$$ blue candies.

In the sixth test case, Mia can obtain a single blue candy after two operations. It can be shown that this is optimal.
