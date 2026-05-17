#include <stdio.h>

int main() {

    int a, b, c, greatest_if, greatest_ternary;

    printf("Enter three numbers: ");
    scanf("%d %d %d", &a, &b, &c);


    // Using if-else

    if (a > b && a > c)
        greatest_if = a;
    else if (b > c)
        greatest_if = b;
    else
        greatest_if = c;

    printf("\nGreatest using if-else = %d\n", greatest_if);


    // Using conditional (ternary) operator
    greatest_ternary = (a > b) ? ((a > c) ? a : c) : ((b > c) ? b : c);

    printf("Greatest using ternary operator = %d\n", greatest_ternary);

    return 0;
}
