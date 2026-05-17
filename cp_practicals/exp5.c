#include <stdio.h>

int main() {

    float a, b;

    printf("Enter first number: ");
    scanf("%f", &a);

    printf("Enter second number: ");
    scanf("%f", &b);

    printf("Addition = %.2f\n", a + b);
    printf("Subtraction = %.2f\n", a - b);
    printf("Multiplication = %.2f\n", a * b);

    if (b != 0) {
        printf("Division = %.2f", a / b);
    } 
else {
        printf("Division not possible (cannot divide by zero)");
    }

    return 0;
}
