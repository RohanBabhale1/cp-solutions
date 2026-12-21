# abc489_c · Meeting Room Reservation

**Platform:** AtCoder &nbsp;|&nbsp; **Contest type:** ABC &nbsp;|&nbsp; [Problem link](https://atcoder.jp/contests/abc489/tasks/abc489_c)

## Accepted solutions

| Language | Runtime | Memory | Date | Submission |
| --- | --- | --- | --- | --- |
| [C++23 (GCC 15.2.0)](./solution.cpp) | 166 ms | 4940 KiB | 2026-12-20 | [link](https://atcoder.jp/contests/abc489/submissions/81578733) |

## Problem

Score : 300 points

Problem Statement

There are N meeting rooms. Room i has one reservation, from time L_i to time R_i.

Answer Q queries. The j-th query asks the following question.

- How many rooms are available throughout the period from time S_j to time E_j?

For both reservations and queries, the period from time a to time b consists of all times t satisfying a \leq t \lt b.
Queries do not create new reservations.

Constraints

- 1 \leq N \leq 2 \times 10^5

- 1 \leq Q \leq 2 \times 10^5

- 0 \leq L_i \lt R_i \leq 10^9

- 0 \leq S_j \lt E_j \leq 10^9

- All input values are integers.

Input

The input is given from Standard Input in the following format:

```
N Q
L_1 R_1
L_2 R_2
\vdots
L_N R_N
S_1 E_1
S_2 E_2
\vdots
S_Q E_Q
```

Output

Print Q lines. The j-th line should contain the answer to the j-th query.

Sample Input 1

```
3 4
1 3
2 6
5 8
3 5
2 4
1 8
8 9
```

Sample Output 1

```
2
1
0
3
```

For the first query, the reservation for room 1 ends at time 3, and the reservation for room 3 starts at time 5. Thus, these two rooms are available throughout the requested period.

Sample Input 2

```
3 4
0 1
1 1000000000
0 1
0 1
1 1000000000
0 1000000000
1 1000000000
```

Sample Output 2

```
1
2
0
2
```
