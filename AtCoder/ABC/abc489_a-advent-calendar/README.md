# abc489_a · Advent Calendar

**Platform:** AtCoder &nbsp;|&nbsp; **Contest type:** ABC &nbsp;|&nbsp; [Problem link](https://atcoder.jp/contests/abc489/tasks/abc489_a)

## Accepted solutions

| Language | Runtime | Memory | Date | Submission |
| --- | --- | --- | --- | --- |
| [C++23 (GCC 15.2.0)](./solution.cpp) | 1 ms | 3552 KiB | 2026-12-20 | [link](https://atcoder.jp/contests/abc489/submissions/81577230) |

## Problem

Score : 100 points

Problem Statement

Takahashi's Advent calendar has one door for each date from December 1 through December 24, labeled with that date.

Every morning starting on December 1, Takahashi opens the door labeled with that day's date.
How many doors are still closed on the evening of December D?

Constraints

- 1\le D\le 24

- All input values are integers.

Input

The input is given from Standard Input in the following format:

```
D
```

Output

Print the number of doors that are still closed on the evening of December D.

Sample Input 1

```
20
```

Sample Output 1

```
4
```

By the evening of December 20, Takahashi has opened the doors for December 1 through December 20.

The four doors for December 21, 22, 23, and 24 are still closed.
Thus, print `4`.

Sample Input 2

```
24
```

Sample Output 2

```
0
```

Takahashi has opened all the doors.

Sample Input 3

```
17
```

Sample Output 3

```
7
```
