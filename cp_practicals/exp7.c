#include <stdio.h>

int main() {

    int a, b, temp;

    printf("Enter first number: ");
    scanf("%d", &a);

    printf("Enter second number: ");
    scanf("%d", &b);

    // a) Using temporary variable
    temp = a;
    a = b;
    b = temp;

    printf("\nAfter swapping using temp variable:\n");
    printf("a = %d, b = %d\n", a, b);

    // b) Without using temporary variable
    a = a + b;
    b = a - b;
    a = a - b;



    printf("\nAfter swapping without temp variable:\n");

    printf("a = %d, b = %d\n", a, b);
    return 0;
}
