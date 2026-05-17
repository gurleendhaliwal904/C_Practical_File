#include <stdio.h>

// Call by Value
void swapValue(int x, int y) {
    int temp;

    temp = x;
    x = y;
    y = temp;

    printf("\nAfter swapping using Call by Value:");
    printf("\nx = %d, y = %d\n", x, y);
}

// Call by Reference
void swapReference(int *x, int *y) {
    int temp;

    temp = *x;
    *x = *y;
    *y = temp;

    printf("\nAfter swapping using Call by Reference:");
    printf("\nx = %d, y = %d\n", *x, *y);
}

int main() {
    int a, b;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    printf("\nBefore swapping:");
    printf("\na = %d, b = %d\n", a, b);

    // Call by Value
    swapValue(a, b);

    printf("\nValues after Call by Value in main function:");
    printf("\na = %d, b = %d\n", a, b);

    // Call by Reference
    swapReference(&a, &b);

    printf("\nValues after Call by Reference in main function:");
    printf("\na = %d, b = %d\n", a, b);

    return 0;
}

