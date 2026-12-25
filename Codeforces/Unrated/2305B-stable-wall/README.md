# 2305B · Stable Wall

**Platform:** Codeforces &nbsp;|&nbsp; **Rating:** Unrated &nbsp;|&nbsp; [Problem link](https://codeforces.com/contest/2305/problem/B)

**Topics:** `greedy` `implementation` `sortings`

## Accepted solutions

| Language | Runtime | Memory | Date | Submission |
| --- | --- | --- | --- | --- |
| [C++23 (GCC 14-64, msys2)](./solution.cpp) | 31 ms | 0 KB | 2026-12-24 | [link](https://codeforces.com/contest/2305/submission/403468482) |

## Problem

Rudolph the reindeer is building a wall of width $$$m$$$ using $$$n$$$ layers of ice bricks. Each layer is a string of $$$m$$$ characters: '#' is a brick, and '.' is an empty cell.

 ![](https://espresso.codeforces.com/7c5a0080ed130edbe2483c8d48d6715b725e9fde.png)

You may stack the layers in any order, using each layer exactly once. A layer cannot be shifted, rotated, or flipped: its cell $$$j$$$ always stays in column $$$j$$$. Empty layers and equal layers are allowed.

The wall is stable if every brick outside the bottom layer has a brick directly below it. Can you build a stable wall?

### Input

Each test contains multiple test cases. The first line contains the number of test cases $$$t$$$ ($$$1 \le t \le 10^4$$$). The description of the test cases follows.

The first line of each test case contains two integers $$$n$$$ and $$$m$$$ ($$$1 \le n,m \le 100$$$) — the number of layers and the width of the wall.

The next $$$n$$$ lines contain strings $$$s_1,s_2,\ldots,s_n$$$, each of length $$$m$$$ and consisting only of '#' and '.'. These strings describe the layers. Empty layers and equal layers are allowed.

It is guaranteed that the sum of $$$n\cdot m$$$ over all test cases does not exceed $$$2\cdot 10^5$$$.

### Output

For each test case, print "YES" if a stable wall can be built, and "NO" otherwise.

You can output the answer in any case (upper or lower). For example, the strings "yEs", "yes", "Yes", and "YES" will be recognized as positive responses.

### Example

Input

```
74 4#..#####...##..#2 2#..#1 3...4 1#.#.3 3##.#...##3 2#.##..2 3##...#
```

Output

```
YESNOYESYESNOYESNO
```

### Note

In the first test case, one possible order from top to bottom is "...#", "#..#", "#..#", "####".

In the second test case, either order leaves the brick in the top layer without a brick directly below it.

In the third test case, the single empty layer forms a stable wall.
