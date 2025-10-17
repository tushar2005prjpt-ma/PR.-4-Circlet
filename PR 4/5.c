#include <stdio.h>

int main() {
    int i, j;
    int n = 5; // Height of the pyramid

    for (i = 1; i <= n; i++) {
        // Print leading spaces
        for (j = 1; j <= n - i; j++) {
            printf("  ");
        }

        // Print increasing numbers
        for (j = n - i + 1; j <= n; j++) {
            printf("%d ", j);
        }

        // Print decreasing numbers
        for (j = n - 1; j >= n - i + 1; j--) {
            printf("%d ", j);
        }

        // Move to next line
        printf("\n");
    }

    return 0;
}
