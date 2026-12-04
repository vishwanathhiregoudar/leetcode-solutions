# 1. Problem Name
Best Time to Buy and Sell Stock

# 2. LeetCode Problem Number
LeetCode #121 (Easy)

# 3. Problem Description
You are given an array `prices` where `prices[i]` is the price of a given stock on the `i`-th day. You want to maximize your profit by choosing a single day to buy one stock and choosing a future day to sell that stock. Return the maximum profit you can achieve, or `0` if no profit is possible.

# 4. Approach / Logic
To earn the maximum profit on a selling day `i`, we should have bought at the lowest price seen on any earlier day:
1. Initialize `minPrice = prices[0]` and `bestProfit = 0`.
2. Loop through `prices` from day `1` to `pricesSize - 1`.
3. If `prices[i]` is smaller than `minPrice`, update `minPrice = prices[i]`.
4. Otherwise, compute `profit = prices[i] - minPrice` and update `bestProfit` if `profit > bestProfit`.

# 5. C Solution Explanation
- A guard `if (pricesSize <= 1) return 0;` safely handles empty or 1-day inputs.
- Using a single `for` loop avoids checking every `(buy, sell)` pair in O(n²) time.
- Only two integer trackers (`minPrice` and `bestProfit`) are needed throughout the scan.

# 6. Time Complexity
**O(n)** — We examine each day's price exactly once.

# 7. Space Complexity
**O(1)** — Only constant extra variables are used.

# 8. Example Input
```text
prices = [7, 1, 5, 3, 6, 4]
```

# 9. Example Output
```text
5
```
*(Buy on day 2 at price 1 and sell on day 5 at price 6, profit = 6 - 1 = 5.)*

# 10. What I Learned
- How tracking a running minimum converts a brute-force O(n²) problem into a fast O(n) single-pass solution.
- Why buying must always happen before selling in time-series array problems.

