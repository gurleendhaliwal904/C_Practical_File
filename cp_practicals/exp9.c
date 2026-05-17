#include <stdio.h>

int main() {
    char ch;
    printf("Enter an alphabet: ");
    scanf(" %c", &ch);

    switch(ch) {
        case 'a':
        case 'e':
        case 'i':
        case 'o':
        case 'u':
        case 'A':
        case 'E':
        case 'I':
        case 'O':
        case 'U':
            printf("Vowel");
            break;
        default:
            printf("Consonant");
    }
    return 0;
}
//Program 2: Positive , Negative or Zero

#include <stdio.h>

int main() {
    int num;

    printf("Enter a number: ");
    scanf("%d", &num);

    switch((num > 0) - (num < 0)) {
        case 1:
            printf("Positive number");
            break;

        case -1:
            printf("Negative number");
            break;

        case 0:
            printf("Zero");
            break;
    }

    return 0;
}
