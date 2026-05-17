#include <stdio.h>

// Function using pointers
void add(int *x, int *y, int *sum) {
    *sum = *x + *y;
}

int main() {
    int a, b, result;

    printf("Enter two numbers: ");
    scanf("%d %d", &a, &b);

    // Passing addresses to function
    add(&a, &b, &result);

    printf("Sum = %d", result);

    return 0;
}
