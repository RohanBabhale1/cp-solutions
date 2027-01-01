# 2300B · Fish Love Bottle

**Platform:** Codeforces &nbsp;|&nbsp; **Rating:** 900 &nbsp;|&nbsp; [Problem link](https://codeforces.com/contest/2300/problem/B)

**Topics:** `games` `greedy` `math`

## Accepted solutions

| Language | Runtime | Memory | Date | Submission |
| --- | --- | --- | --- | --- |
| [C++23 (GCC 14-64, msys2)](./solution.cpp) | 46 ms | 0 KB | 2026-12-26 | [link](https://codeforces.com/contest/2300/submission/403709359) |

## Problem

Fish has $$$n$$$ bottle caps, and Cat has $$$m$$$ bottle caps. They decide to play a game.

The players take turns, with Fish moving first. On their turn, the current player must perform the following steps in order:

 - Give some of their own bottle caps to the other player. Fish must give between $$$l_1$$$ and $$$r_1$$$ caps, inclusive, while Cat must give between $$$l_2$$$ and $$$r_2$$$ caps, inclusive.
- Discard one of their remaining bottle caps.

If the current player cannot complete both steps, they lose immediately. Determine the winner if both players play optimally.

### Input

Each test contains multiple test cases. The first line contains the number of test cases $$$t$$$ ($$$1 \le t \le 10^4$$$). The description of the test cases follows.

Each test case consists of a single line containing six integers $$$n, m, l_1, r_1, l_2, r_2$$$ ($$$1 \le n, m \le 10^{18}$$$; $$$1 \le l_1 \le r_1 \le 10^{18}$$$; $$$1 \le l_2 \le r_2 \le 10^{18}$$$) — the initial numbers of caps held by Fish and Cat, and their respective ranges for the number of caps they must give.

### Output

For each test case, print Fish if Fish wins, or Cat if Cat wins.

### Example

Input

```
92 2 1 4 5 74 2 2 4 2 55 2 2 4 2 53 2 2 4 2 52 2 2 4 3 53 20 2 4 3 520 1 3 5 2 41000000000000000000 1000000000000000000 1 1000000000000000000 1 10000000000000000001000000000000000000 1 999999999999999998 1000000000000000000 999999999999999998 1000000000000000000
```

Output

```
FishCatFishCatCatFishCatCatFish
```

### Note

In the first test case, Fish gives $$$1$$$ cap and discards their remaining cap. Cat then has only $$$3$$$ caps and cannot give the required minimum of $$$5$$$ caps, so Fish wins.

For the second test case, it can be shown that Fish cannot win if Cat gives exactly $$$2$$$ caps on every turn.

In the third test case, Fish can give exactly $$$2$$$ caps on every turn. It can be shown that Cat cannot win against this strategy.
