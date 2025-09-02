#include <stdio.h>

// Calculate max revenue by cutting rod of length n
int rodCut(int price[], int n) {
    int dp[n + 1];
    dp[0] = 0; // Zero length rod has zero value

    for (int i = 1; i <= n; i++) {
        int max_val = -1;
        for (int j = 0; j < i; j++) {
            int val = price[j] + dp[i - j - 1]; // Cut at j and add remainder
            if (val > max_val)
                max_val = val;
        }
        dp[i] = max_val; // Store max revenue for length i
    }
    return dp[n];
}

int main() {
    int price[] = {3, 7, 9, 10, 15, 17, 20, 24};
    int n = sizeof(price) / sizeof(price[0]);

    printf("Maximum obtainable value is %d\n", rodCut(price, n));
    return 0;
}
