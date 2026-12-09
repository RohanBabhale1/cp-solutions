# 2294A · Domino String

**Platform:** Codeforces &nbsp;|&nbsp; **Rating:** Unrated &nbsp;|&nbsp; [Problem link](https://codeforces.com/contest/2294/problem/A)

**Topics:** `greedy`

## Accepted solutions

| Language | Runtime | Memory | Date | Submission |
| --- | --- | --- | --- | --- |
| [C++23 (GCC 14-64, msys2)](./solution.cpp) | 31 ms | 0 KB | 2026-12-05 | [link](https://codeforces.com/contest/2294/submission/400983158) |

## Problem

Yousef has a string $$$s$$$ of length $$$n$$$ consisting of lowercase English letters.

He can perform the following operation on $$$s$$$ any number of times (possibly zero):

 - Choose an index $$$i$$$ ($$$1 \le i  \lt  \vert{}s\vert{}$$$) such that $$$s_i \neq s_{i+1}$$$, and delete the character $$$s_{i+1}$$$ from the string. (After the deletion, the remaining characters concatenate).

Find the minimum possible length of the string $$$s$$$ that Yousef can achieve.

### Input

Each test contains multiple test cases. The first line contains the number of test cases $$$t$$$ ($$$1 \le t \le 500$$$). The description of the test cases follows.

The first line of each test case contains a single integer $$$n$$$ ($$$1 \le n \le 100$$$) — the length of the string $$$s$$$.

The second line of each test case contains a string $$$s$$$ of length $$$n$$$ consisting of lowercase English letters.

### Output

For each test case, output a single integer — the minimum possible length of the string $$$s$$$.

### Example

Input

```
53aba4abaa5aabac4aaaa6zzxyzz
```

Output

```
11242
```

### Note

In the first test case ($$$s = \texttt{"aba"}$$$):

 - Choose $$$i = 2$$$ (since $$$s_2 = \texttt{'b'} \neq s_3 = \texttt{'a'}$$$) and delete $$$s_3$$$. The string becomes $$$\texttt{"ab"}$$$.
- Choose $$$i = 1$$$ (since $$$s_1 = \texttt{'a'} \neq s_2 = \texttt{'b'}$$$) and delete $$$s_2$$$. The string becomes $$$\texttt{"a"}$$$, which has length $$$1$$$.

In the second test case ($$$s = \texttt{"abaa"}$$$), Yousef can use $$$s_2 = \texttt{'b'}$$$ to delete both $$$\texttt{'a'}$$$ characters to its right one by one ($$$\texttt{"abaa"} \to \texttt{"aba"} \to \texttt{"ab"}$$$), and then use $$$s_1 = \texttt{'a'}$$$ to delete $$$s_2 = \texttt{'b'}$$$ ($$$\texttt{"ab"} \to \texttt{"a"}$$$), achieving a final length of $$$1$$$.

In the third test case ($$$s = \texttt{"aabac"}$$$), Yousef can reduce the string to $$$\texttt{"aa"}$$$ of length $$$2$$$ (for example, $$$\texttt{"aabac"} \to \texttt{"aaba"} \to \texttt{"aab"} \to \texttt{"aa"}$$$). The first two characters $$$\texttt{"aa"}$$$ are identical, so neither can ever be deleted.
