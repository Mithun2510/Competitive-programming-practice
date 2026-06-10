#include <stdio.h>

int main() {
    int size, i, j;

    printf("Enter the size of the square: ");
    scanf("%d", &size);

    // Outer loop for rows
    for (i = 1; i <= size; i++) {
        // Inner loop for columns
        for (j = 1; j <= size; j++) {
            // Print '*' for the first row, last row, first column, or last column
            if (i == 1 || i == size || j == 1 || j == size) {
                printf("* ");
            } else {
                // Print space for the inner part of the square
                printf("  "); // Two spaces for alignment with "* "
            }
        }
        printf("\n"); // Move to the next line after each row
    }

    return 0;
}