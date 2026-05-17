#include <stdio.h>

// Function to check prime number

void checkPrime(int num) {
    int i, flag = 0;

    for(i = 2; i <= num / 2; i++) {
        if(num % i == 0) {
            flag = 1;
            break;
        }
    }

    if(num > 1 && flag == 0)
        printf("Prime Number\n");
    else
        printf("Not a Prime Number\n");
}

// Function to check Armstrong number

void checkArmstrong(int num) {

    int original, digit, sum = 0;
    original = num;

    while(num != 0) {
        digit = num % 10;
        sum = sum + (digit * digit * digit);
        num = num / 10;
    }

    if(sum == original)
        printf("Armstrong Number\n");
    else
        printf("Not an Armstrong Number\n");
}

// Function to check Perfect number

void checkPerfect(int num) {
    int i, sum = 0;

    for(i = 1; i < num; i++) {
        if(num % i == 0)
            sum = sum + i;
    }

    if(sum == num)
        printf("Perfect Number\n");
    else
        printf("Not a Perfect Number\n");
}

int main() {
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    checkPrime(num);
    checkArmstrong(num);
    checkPerfect(num);

    return 0;
}
