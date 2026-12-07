# DEDET · Practice Coding Problem

**Platform:** CodeChef &nbsp;|&nbsp; **Difficulty:** Unrated &nbsp;|&nbsp; [Problem link](https://www.codechef.com/problems/DEDET)

## Accepted solutions

| Language | Runtime | Memory | Date | Submission |
| --- | --- | --- | --- | --- |
| [C++](./solution.cpp) | — | — | 2026-12-07 | [link](https://www.codechef.com/DSAMONDAY032/problems/DEDET?tab=ide) |

## Problem

Devu loves to play with his dear mouse Jerry.  One day they play a game on 2 dimensional grid of dimensions **n * n** (**n** ≥ 2). Jerry is currently at coordinates **(s_x, s_y)** and wants to move to location **(e_x, e_y)** where cheese is placed by Devu. Also Devu is very cunning and has placed a bomb at location **(b_x, b_y)**. All these three locations are distinct.

In a single move, Jerry can go either up, down, left or right in the grid such that it never goes out of the grid. Also, it has to avoid the bomb. Find out minimum number of moves Jerry needs. It is guaranteed that it is always possible to do so.

Input

- The first line of the input contains an integer **T** denoting the number of test cases. The description of **T** test cases follows."

- The first line of each test case contains seven space separated integers **n, s_x, s_y , e_x, e_y, b_x, b_y**.

Output

- For each test case, output a single line containing an integer corresponding to minimum number of moves Jerry needs.

Constraints

- **1** ≤ **T** ≤ **1000**

- **2** ≤ **n** ≤ **20**

- ** 1 ≤ s_x, s_y , e_x, e_y, b_x, b_y ≤ n **

- No two or more poitns in the three points are same.

Example

```
Input:
2
2 1 1 2 2 1 2
3 1 1 1 3 1 2

Output:
2
4
```

Explanation

**Example case 1.** ...

Jerry will move directly (1, 1) to (2, 1) and then to (2, 2) in total 2 moves.

**Example case 2.** ...

![](http://discuss.codechef.com/upfiles/jerry_grid.png)

All submissions for this problem are available.

**Time limit:** 1 s
