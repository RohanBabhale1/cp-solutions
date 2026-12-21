# abc489_b · Matchups

**Platform:** AtCoder &nbsp;|&nbsp; **Contest type:** ABC &nbsp;|&nbsp; [Problem link](https://atcoder.jp/contests/abc489/tasks/abc489_b)

## Accepted solutions

| Language | Runtime | Memory | Date | Submission |
| --- | --- | --- | --- | --- |
| [C++23 (GCC 15.2.0)](./solution.cpp) | 1 ms | 3560 KiB | 2026-12-21 | [link](https://atcoder.jp/contests/abc489/submissions/81577487) |

## Problem

Score : 200 points

Problem Statement

N players numbered 1 through N took part in a tournament in the country of AtCoder.

There were M matches. In the i-th match (1\le i\le M), player A_i played against player B_i.

Find the number of distinct pairs of players who played against each other in the tournament.

Two matches involve different pairs if and only if some player participated in exactly one of the two matches.

Constraints

- 2\le N\le 100

- 1\le M\le 100

- 1\le A _ i\le N\ (1\le i\le M)

- 1\le B _ i\le N\ (1\le i\le M)

- A _ i\ne B _ i\ (1\le i\le M)

- All input values are integers.

Input

The input is given from Standard Input in the following format:

```
N M
A _ 1 B _ 1
A _ 2 B _ 2
\vdots
A _ M B _ M
```

Output

Print the answer.

Sample Input 1

```
4 5
1 3
2 3
3 2
1 4
1 3
```

Sample Output 1

```
3
```

The three distinct pairs of players who played against each other were (1,3), (1,4), and (2,3).
Thus, print `3`.

Sample Input 2

```
2 4
1 2
1 2
1 2
1 2
```

Sample Output 2

```
1
```

With only two players, there is only one possible pair.

Sample Input 3

```
25 30
19 2
14 7
25 12
10 13
9 14
2 5
16 1
15 6
25 18
9 19
2 12
21 22
8 11
8 9
13 8
15 13
24 9
1 18
12 9
5 1
17 7
7 3
12 20
19 13
7 23
12 1
16 15
20 18
20 10
20 15
```

Sample Output 3

```
30
```
