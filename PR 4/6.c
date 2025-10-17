#include <stdio.h>

int main() {
    int i, j;
    int n = 5; // Height of the pattern

    for (i = 1; i <= n; i++) {
        // Print increasing numbers from 1 to i
        for (j = 1; j <= i; j++) {
            printf("%d ", j);
        }

        // Print spaces: total = 2*(n - i)
        int spaces = 2 * (n - i);
        for (j = 1; j <= spaces; j++) {
            printf("  "); // 2 spaces for alignment
        }

        // Print decreasing numbers from i to 1
        for (j = i; j >= 1; j--) {
            printf("%d ", j);
        }

        // Move to next line
        printf("\n");
    }

    return 0;
}
