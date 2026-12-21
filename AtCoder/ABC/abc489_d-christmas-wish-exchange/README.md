# abc489_d · Christmas Wish Exchange

**Platform:** AtCoder &nbsp;|&nbsp; **Contest type:** ABC &nbsp;|&nbsp; [Problem link](https://atcoder.jp/contests/abc489/tasks/abc489_d)

## Accepted solutions

| Language | Runtime | Memory | Date | Submission |
| --- | --- | --- | --- | --- |
| [C++23 (GCC 15.2.0)](./solution.cpp) | 11 ms | 5560 KiB | 2026-12-21 | [link](https://atcoder.jp/contests/abc489/submissions/81579956) |

## Problem

Score : 400 points

Problem Statement

N people at a Christmas party have decided to exchange gifts.

The participants are numbered 1 through N. Person i (1 \leq i \leq N) brought gift i.

Person i wants gift A_i, which someone else brought. Several people may want the same gift.

Distribute the N gifts so that each person receives exactly one gift and both of the following conditions hold.

- Each person i receives either gift A_i, which they want, or gift i, which they brought.

- No two people receive the same gift.

Find the maximum possible number of people who receive the gift they want.

Constraints

- 2 \leq N \leq 2 \times 10^5

- 1 \leq A_i \leq N

- A_i \neq i

- All input values are integers.

Input

The input is given from Standard Input in the following format:

```
N
A_1 A_2 \dots A_N
```

Output

Print the maximum possible number of people who receive the gift they want.

Sample Input 1

```
5
2 3 1 3 4
```

Sample Output 1

```
3
```

For example, the following distribution gives 3 people the gifts they want.

- People 1, 2, and 3 receive gifts 2, 3, and 1, respectively.

- People 4 and 5 each receive the gift they brought.

Sample Input 2

```
2
2 1
```

Sample Output 2

```
2
```

Sample Input 3

```
9
6 3 5 7 2 4 4 7 3
```

Sample Output 3

```
5
```
