#include <stdio.h>

// Structure declaration
struct Complex {
    float real;
    float imaginary;
};

int main() {

    struct Complex c1, c2, sum;

    // Input first complex number
    printf("Enter first complex number:\n");
    printf("Real part: ");
    scanf("%f", &c1.real);

    printf("Imaginary part: ");
    scanf("%f", &c1.imaginary);

    // Input second complex number
    printf("\nEnter second complex number:\n");
    printf("Real part: ");
    scanf("%f", &c2.real);

    printf("Imaginary part: ");
    scanf("%f", &c2.imaginary);

    // Add complex numbers
    sum.real = c1.real + c2.real;
    sum.imaginary = c1.imaginary + c2.imaginary;

    // Display result
    printf("\nSum of complex numbers = %.2f + %.2fi",
           sum.real, sum.imaginary);

    return 0;
}
