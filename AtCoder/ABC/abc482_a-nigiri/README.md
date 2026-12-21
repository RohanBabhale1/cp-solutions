# abc482_a · Nigiri

**Platform:** AtCoder &nbsp;|&nbsp; **Contest type:** ABC &nbsp;|&nbsp; [Problem link](https://atcoder.jp/contests/abc482/tasks/abc482_a)

## Accepted solutions

| Language | Runtime | Memory | Date | Submission |
| --- | --- | --- | --- | --- |
| [C++23 (GCC 15.2.0)](./solution.cpp) | 1 ms | 3504 KiB | 2026-10-31 | [link](https://atcoder.jp/contests/abc482/submissions/80499240) |

## Problem

Score : 100 points

Problem Statement

You are given a string S consisting of `o` and `.`.
If the number of `o`s in S is odd, print `odd`; if it is even, print `even`.

Constraints

- S is a string of length between 1 and 10, inclusive, consisting of `o` and `.`.

Input

The input is given from Standard Input in the following format:

```
S
```

Output

Print the answer.

Sample Input 1

```
oo.o.o
```

Sample Output 1

```
even
```

S contains 4 `o`s. Since 4 is even, print `even`.

Sample Input 2

```
..o.....
```

Sample Output 2

```
odd
```

S contains 1 `o`. Since 1 is odd, print `odd`.

Sample Input 3

```
.
```

Sample Output 3

```
even
```

S contains 0 `o`s. Since 0 is even, print `even`.
