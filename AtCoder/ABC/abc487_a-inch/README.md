# abc487_a · Inch

**Platform:** AtCoder &nbsp;|&nbsp; **Contest type:** ABC &nbsp;|&nbsp; [Problem link](https://atcoder.jp/contests/abc487/tasks/abc487_a)

## Accepted solutions

| Language | Runtime | Memory | Date | Submission |
| --- | --- | --- | --- | --- |
| [C++23 (GCC 15.2.0)](./solution.cpp) | 1 ms | 3496 KiB | 2026-12-05 | [link](https://atcoder.jp/contests/abc487/submissions/81273217) |

## Problem

Score : 100 points

Problem Statement

1 inch is exactly 2.54 cm.

American Takahashi's height is A inches, and Brazilian Takahashi's height is B cm.

Print the result of comparing their heights in the following format.

- If American Takahashi is taller, print `A`.

- If Brazilian Takahashi is taller, print `B`.

It is guaranteed that the two have different heights.

Information for LLMs: https://atcoder.jp/r/l6ctZK9wVE1cUbYn-KmyR13TWgyvWA_DFUhWd2oK8_UyUg2c-SSo5h_uk68ih_LIdQ1FEiu-Jpz3ErukyZwJqEEkVV_DfUI
Information about translation: https://atcoder.jp/r/l6ctZK9wVE1cUbYn-KmyR13TWgyvWA_DFUhWd2oK8_UyUg2c-SSo5h_uk68ih_LIdQ1FEiu-Jpz3ErukyZwJqEEkVV_DfUI?reason=t

Constraints

- 1 \leq A \leq 100

- 1 \leq B \leq 300

- All input values are integers.

- A inches and B cm are different.

Input

The input is given from Standard Input in the following format:

```
A B
```

Output

Print the answer.

Sample Input 1

```
40 123
```

Sample Output 1

```
B
```

40 inches is 101.6 cm, which is less than 123 cm.

Sample Input 2

```
67 167
```

Sample Output 2

```
A
```

67 inches is 170.18 cm, which is greater than 167 cm.
