#include <stdio.h>

// Return max of two integers
int max(int a, int b) {
    return (a > b) ? a : b;
}

// Solve 0/1 Knapsack problem using DP table
int knapsack(int W, int wt[], int val[], int n) {
    int dp[n + 1][W + 1];

    for (int i = 0; i <= n; i++) {
        for (int w = 0; w <= W; w++) {
            if (i == 0 || w == 0)
                dp[i][w] = 0; // No items or weight 0 means value 0
            else if (wt[i - 1] <= w)
                // Max of including or excluding current item
                dp[i][w] = max(val[i - 1] + dp[i - 1][w - wt[i - 1]], dp[i - 1][w]);
            else
                // Item too heavy, exclude it
                dp[i][w] = dp[i - 1][w];
        }
    }
    return dp[n][W]; // Max value at full capacity
}

int main() {
    int val[] = {20, 110, 130};
    int wt[] = {20, 30, 40};
    int W = 50;
    int n = sizeof(val) / sizeof(val[0]);

    printf("Maximum value: %d\n", knapsack(W, wt, val, n));
    return 0;
}
