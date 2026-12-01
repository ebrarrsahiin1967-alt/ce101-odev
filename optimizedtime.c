#include <stdio.h>

/* O(n) time, O(n) extra space.
   minBefore[i] = lowest price from day 0 to day i. */
int maxProfit(int *prices, int pricesSize) {
    if (pricesSize < 2) {
        return 0;
    }

    int minBefore[pricesSize];
    minBefore[0] = prices[0];
    for (int i = 1; i < pricesSize; i++) {
        if (prices[i] < minBefore[i - 1]) {
            minBefore[i] = prices[i];
        } else {
            minBefore[i] = minBefore[i - 1];
        }
    }

    int maxProfitFound = 0;
    for (int sell = 1; sell < pricesSize; sell++) {
        int profit = prices[sell] - minBefore[sell - 1];
        if (profit > maxProfitFound) {
            maxProfitFound = profit;
        }
    }
    return maxProfitFound;
}

int main(void) {
    int prices1[] = {7, 1, 5, 3, 6, 4};
    int prices2[] = {7, 6, 4, 3, 1};
    int prices3[] = {5};
    int prices4[] = {9, 2, 6, 1, 4};

    printf("Test 1: %d\n", maxProfit(prices1, 6));
    printf("Test 2: %d\n", maxProfit(prices2, 5));
    printf("Test 3: %d\n", maxProfit(prices3, 1));
    printf("Test 4: %d\n", maxProfit(prices4, 5));
    return 0;
}