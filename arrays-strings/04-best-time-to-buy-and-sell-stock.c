#include <stdio.h>

/**
 * LeetCode 121: Best Time to Buy and Sell Stock
 * Expected LeetCode signature:
 * int maxProfit(int* prices, int pricesSize)
 */
int maxProfit(int* prices, int pricesSize) {
    if (pricesSize <= 1) {
        return 0;
    }

    int minPrice = prices[0];
    int bestProfit = 0;

    // Track the lowest buying price seen so far and the best profit possible today
    for (int i = 1; i < pricesSize; i++) {
        if (prices[i] < minPrice) {
            minPrice = prices[i];
        } else {
            int profit = prices[i] - minPrice;
            if (profit > bestProfit) {
                bestProfit = profit;
            }
        }
    }

    return bestProfit;
}

/* Driver code for local testing (omit main when submitting on LeetCode) */
int main(void) {
    int prices1[] = {7, 1, 5, 3, 6, 4};
    printf("Input: [7, 1, 5, 3, 6, 4] -> Max Profit: %d\n", maxProfit(prices1, 6));

    int prices2[] = {7, 6, 4, 3, 1};
    printf("Input: [7, 6, 4, 3, 1] -> Max Profit: %d\n", maxProfit(prices2, 5));

    return 0;
}
