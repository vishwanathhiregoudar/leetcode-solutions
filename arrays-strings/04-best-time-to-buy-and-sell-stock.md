# Best Time to Buy and Sell Stock

## LeetCode Problem Number
LeetCode #121 (Easy) — Arrays / Greedy Algorithm

## Problem Description
You are given an integer array `prices` of length `pricesSize`, where `prices[i]` is the stock price on day `i`. Maximize your profit by choosing one day to buy a single stock and a later day to sell it. Return the maximum profit possible, or `0` if no profit can be achieved.

## Approach and Algorithm
We use a **Greedy Single-Pass** approach:
1. Keep track of `minPrice`, the lowest stock price seen so far.
2. Keep track of `bestProfit`, the highest profit found so far (starting at `0`).
3. As we scan each day from left to right:
   - If today's price is cheaper than `minPrice`, update `minPrice`.
   - Otherwise, compute `prices[i] - minPrice` and update `bestProfit` if it is larger.

## Step-by-Step Explanation
1. If `prices == NULL` or `pricesSize <= 1`, no buy-then-sell pair exists, so return `0`.
2. Set `minPrice = prices[0]` and `bestProfit = 0`.
3. Loop `i` from `1` to `pricesSize - 1`:
   - If `prices[i] < minPrice`, day `i` becomes our new best buying day (`minPrice = prices[i]`).
   - Otherwise, calculate `profit = prices[i] - minPrice`. If `profit > bestProfit`, update `bestProfit = profit`.
4. After checking all days, return `bestProfit`.

For example, with `[7, 1, 5, 3, 6, 4]`:
- Day 0 (`7`): `minPrice = 7`, `bestProfit = 0`
- Day 1 (`1`): `minPrice = 1`, `bestProfit = 0`
- Day 2 (`5`): `5 - 1 = 4` -> `bestProfit = 4`
- Day 3 (`3`): `3 - 1 = 2` -> `bestProfit` stays `4`
- Day 4 (`6`): `6 - 1 = 5` -> `bestProfit = 5`
- Day 5 (`4`): `4 - 1 = 3` -> `bestProfit` stays `5`

## C Programming Concepts Used
- Integer array traversal (`int* prices`)
- Conditional branching (`if` / `else`)
- Greedy state tracking with local variables (`minPrice`, `bestProfit`)
- Guard clauses for invalid or single-element inputs

## Example Input
```text
prices = [7, 1, 5, 3, 6, 4]
```

## Example Output
```text
5
```

## Time Complexity
**O(n)** — Every day's price is visited exactly once.

## Space Complexity
**O(1)** — Only constant extra integer variables are used.

## Important Edge Cases
- **Empty or single-element array (`pricesSize <= 1`):** Returns `0` because you cannot sell on a future day.
- **Strictly decreasing prices (e.g., `[7, 6, 4, 3, 1]`):** `minPrice` keeps dropping and `bestProfit` stays `0`.
- **All equal prices (e.g., `[5, 5, 5, 5]`):** Returns `0`.
- **Zero and maximum prices (e.g., `[0, 10000]`):** Returns `10000` cleanly.

## What I Learned
- How tracking the running minimum turns an O(n²) brute-force pair search into a linear O(n) greedy solution.
- Why buying must always occur on an earlier index than selling.
