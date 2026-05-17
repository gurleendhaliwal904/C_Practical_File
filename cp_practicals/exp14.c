#include <stdio.h>

int main() {
    int i, j, space;

    // Pattern (a)
    printf("Pattern (a):\n");

    for(i = 1; i <= 6; i++) {
        for(j = 1; j <= i; j++) {
            printf("* ");
        }
        printf("\n");
    }

    // Pattern (b)
    printf("\nPattern (b):\n");

    for(i = 1; i <= 6; i++) {

        // Print spaces
        for(space = 1; space <= 6 - i; space++) {
            printf("  ");
        }

        // Print stars
        for(j = 1; j <= i; j++) {
            printf("* ");
        }

        printf("\n");
    }

    return 0;
}
