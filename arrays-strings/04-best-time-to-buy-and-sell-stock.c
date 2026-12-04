#include <stddef.h>

/*
 * LeetCode 121: Best Time to Buy and Sell Stock
 * Tracks the lowest buying price so far and computes the maximum profit.
 */
int maxProfit(int* prices, int pricesSize) {
    /* Need at least 2 days to buy and then sell */
    if (prices == NULL || pricesSize <= 1) {
        return 0;
    }

    int minPrice = prices[0];
    int bestProfit = 0;

    for (int i = 1; i < pricesSize; i++) {
        if (prices[i] < minPrice) {
            /* Update the cheapest day to buy */
            minPrice = prices[i];
        } else {
            /* Calculate profit if sold on day i */
            int profit = prices[i] - minPrice;
            if (profit > bestProfit) {
                bestProfit = profit;
            }
        }
    }

    return bestProfit;
}
