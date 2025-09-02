#include <stdio.h>

// Prints selected activities and total count
void printMaxActivities(int start[], int finish[], int n) {
    int i = 0, count = 1;

    // Print first selected activity
    printf("Selected activities:\n");
    printf("Activity %d: (%d, %d)\n", i + 1, start[i], finish[i]);

    // Check for next compatible activities
    for (int j = 1; j < n; j++) {
        if (start[j] >= finish[i]) {
            printf("Activity %d: (%d, %d)\n", j + 1, start[j], finish[j]);
            i = j;
            count++;
        }
    }

    // Print total number of selected activities
    printf("Total selected activities: %d\n", count);
}

int main() {
    // New input times
    int start[] = {4, 1, 6, 2, 9, 7};
    int finish[] = {5, 3, 8, 4, 10, 9};
    int n = sizeof(start) / sizeof(start[0]);

    printMaxActivities(start, finish, n);
    return 0;
}
