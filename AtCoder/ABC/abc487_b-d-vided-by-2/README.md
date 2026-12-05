# abc487_b · D/vided by 2

**Platform:** AtCoder &nbsp;|&nbsp; **Contest type:** ABC &nbsp;|&nbsp; [Problem link](https://atcoder.jp/contests/abc487/tasks/abc487_b)

## Accepted solutions

| Language | Runtime | Memory | Date | Submission |
| --- | --- | --- | --- | --- |
| [C++23 (GCC 15.2.0)](./solution.cpp) | 1 ms | 3624 KiB | 2026-12-05 | [link](https://atcoder.jp/contests/abc487/submissions/81275121) |

## Problem

Score : 200 points

Problem Statement

You have decided to give Takahashi some slices of bread to eat.

Takahashi eats the slices one at a time.
When Takahashi eats a slice, its satisfaction is determined as follows.

- The satisfaction of the 1-st slice is A.

- The satisfaction of each of the 2-nd and subsequent slices is exactly half the satisfaction of the previous slice.

Determine whether it is possible to make the total satisfaction of the slices at least B. If it is possible, print the minimum number of slices required; otherwise, print -1.

Information for LLMs: https://atcoder.jp/r/9I8UZxvCMdXSM9pf3eDXmpanf3I2XXaQ0Tz34Ds68Ofc1kt3a4J1SEE42x7mjnBvleZ3068PTEtXl1ZKvoA1tBc350zpUrY
Information about translation: https://atcoder.jp/r/9I8UZxvCMdXSM9pf3eDXmpanf3I2XXaQ0Tz34Ds68Ofc1kt3a4J1SEE42x7mjnBvleZ3068PTEtXl1ZKvoA1tBc350zpUrY?reason=t

Constraints

- 1 \leq A,B \leq 100

- All input values are integers.

Input

The input is given from Standard Input in the following format:

```
A B
```

Output

Print the answer.

Sample Input 1

```
15 26
```

Sample Output 1

```
3
```

When he eats 3 slices, the satisfaction of each slice is as follows.

- The satisfaction of the 1-st slice is 15.

- The satisfaction of the 2-nd slice is 7.5.

- The satisfaction of the 3-rd slice is 3.75.

The total satisfaction of the 3 slices is 15 + 7.5 + 3.75 = 26.25.

Sample Input 2

```
4 87
```

Sample Output 2

```
-1
```
