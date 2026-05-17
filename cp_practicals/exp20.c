#include <stdio.h>
#include <string.h>

int main() {
    char str1[100], str2[100];
    int choice;

    printf("Enter first string: ");
    gets(str1);
    printf("Enter second string: ");
    gets(str2);
    printf("\nMENU");
    printf("\n1. String Length");
    printf("\n2. String Concatenation");
    printf("\n3. String Copy");
    printf("\n4. String Compare");
    printf("\n5. String Reverse");

    printf("\n\nEnter your choice: ");
    scanf("%d", &choice);

    switch(choice) {

        case 1:
            printf("Length of first string = %lu", strlen(str1));
            break;
        case 2:
            strcat(str1, str2);
            printf("Concatenated String = %s", str1);
            break;
        case 3:
            strcpy(str2, str1);
            printf("Copied String = %s", str2);
            break;
        case 4:
            if(strcmp(str1, str2) == 0)
                printf("Strings are equal");
            else
                printf("Strings are not equal");
            break;
        case 5:
            printf("Reverse of first string = %s", strrev(str1));
            break;
        default:
            printf("Invalid Choice");
    }

    return 0;
}
