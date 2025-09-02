#include <stdio.h>
#include <string.h>

// Recursive LCS calculation
int lcs(char *X, char *Y, int m, int n) {
    if (m == 0 || n == 0)
        return 0; // Base case: empty string

    if (X[m - 1] == Y[n - 1])
        return 1 + lcs(X, Y, m - 1, n - 1); // Last chars match
    else {
        int left = lcs(X, Y, m - 1, n);
        int right = lcs(X, Y, m, n - 1);
        return (left > right) ? left : right;
    }
}

int main() {
    char X[] = "ABCBDAB";
    char Y[] = "BDCABA";

    int m = strlen(X), n = strlen(Y);
    printf("Length of LCS: %d\n", lcs(X, Y, m, n));
    return 0;
}
