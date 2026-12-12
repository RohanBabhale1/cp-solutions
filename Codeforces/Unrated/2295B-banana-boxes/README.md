# 2295B · Banana Boxes

**Platform:** Codeforces &nbsp;|&nbsp; **Rating:** Unrated &nbsp;|&nbsp; [Problem link](https://codeforces.com/contest/2295/problem/B)

**Topics:** `implementation` `math` `sortings`

## Accepted solutions

| Language | Runtime | Memory | Date | Submission |
| --- | --- | --- | --- | --- |
| [C++23 (GCC 14-64, msys2)](./solution.cpp) | 62 ms | 800 KB | 2026-12-11 | [link](https://codeforces.com/contest/2295/submission/401723595) |

## Problem

You have a monkey and $$$n$$$ boxes numbered by natural numbers from $$$1$$$ to $$$n$$$. The $$$i$$$-th box contains $$$p_i$$$ bananas. The array $$$p$$$ is a permutation$$$^{\text{∗}}$$$. Initially, the monkey stands in front of the $$$1$$$-st box.

While there is at least one banana in some box, the following happens:

 - The monkey chooses the box $$$j$$$ that contains the maximum number of bananas and goes to it. If it was standing in front of box $$$i$$$, the monkey travels $$$|i - j|$$$ units of distance.
- The monkey eats all bananas in box $$$j$$$. The number of bananas in this box becomes $$$0$$$.
- The process repeats if there is at least one box with a nonzero number of bananas.

You want to find the total distance the monkey will travel.

$$$^{\text{∗}}$$$A permutation of length $$$n$$$ is an array consisting of $$$n$$$ distinct integers from $$$1$$$ to $$$n$$$ in arbitrary order. For example, $$$[2,3,1,5,4]$$$ is a permutation, but $$$[1,2,2]$$$ is not a permutation ($$$2$$$ appears twice in the array), and $$$[1,3,4]$$$ is also not a permutation ($$$n=3$$$ but there is $$$4$$$ in the array).

### Input

Each test contains multiple test cases. The first line contains the number of test cases $$$t$$$ ($$$1 \le t \le 10^4$$$). The description of the test cases follows.

The first line of each test case contains one integer $$$n$$$ ($$$1 \le n \le 2\cdot10^5$$$) — the number of boxes with bananas.

The second line of each test case contains $$$n$$$ integers $$$p_1, p_2, \ldots, p_n$$$ ($$$1 \le p_i \le n$$$) — how many bananas are in each box. It is guaranteed that $$$p_i$$$ form a permutation.

It is guaranteed that the sum of $$$n$$$ over all test cases does not exceed $$$2 \cdot 10^5$$$.

### Output

For each test case, output one integer — the total distance the monkey will travel.

### Example

Input

```
333 1 244 3 2 151 2 3 4 5
```

Output

```
338
```

### Note

In the first test case, initially the array $$$p$$$ is $$$[3, 1, 2]$$$

 - the maximum is in box $$$1$$$; the distance from the current position (in front of box $$$1$$$) is $$$0$$$; after that $$$p = [0, 1, 2]$$$
- the maximum is in box $$$3$$$; the distance from the current position (in front of box $$$1$$$) is $$$2$$$; after that $$$p = [0, 1, 0]$$$
- the maximum is in box $$$2$$$; the distance from the current position (in front of box $$$3$$$) is $$$1$$$; after that $$$p = [0, 0, 0]$$$

 The total distance is $$$0 + 2 + 1 = 3$$$.

In the second test case, the array $$$p$$$ is $$$[4, 3, 2, 1]$$$

 - the maximum is in box $$$1$$$; the distance from the current position (in front of box $$$1$$$) is $$$0$$$; after that $$$p = [0, 3, 2, 1]$$$
- the maximum is in box $$$2$$$; the distance from the current position (in front of box $$$1$$$) is $$$1$$$; after that $$$p = [0, 0, 2, 1]$$$
- the maximum is in box $$$3$$$; the distance from the current position (in front of box $$$2$$$) is $$$1$$$; after that $$$p = [0, 0, 0, 1]$$$
- the maximum is in box $$$4$$$; the distance from the current position (in front of box $$$3$$$) is $$$1$$$; after that $$$p = [0, 0, 0, 0]$$$

 The total distance is $$$0 + 1 + 1 + 1 = 3$$$.

In the third test case, initially $$$[1, 2, 3, 4, 5]$$$

 - the maximum is in box $$$5$$$; the distance from the current position (in front of box $$$1$$$) is $$$4$$$; after that $$$[1, 2, 3, 4, 0]$$$
- then the maxima are successively in boxes $$$4$$$, $$$3$$$, $$$2$$$, $$$1$$$; the monkey goes back from the current position (in front of box $$$5$$$) to box $$$1$$$, making four moves of $$$1$$$.

 The total distance is $$$4 + 1 + 1 + 1 + 1 = 8$$$.
