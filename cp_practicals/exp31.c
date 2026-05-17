#include <stdio.h>
#include <string.h>

int main() {

    FILE *fp, *temp;
    char str[200], oldWord[50], newWord[50];
    int count = 0;

    // Open file
    fp = fopen("data.txt", "r");
    temp = fopen("temp.txt", "w");

    if(fp == NULL) {
        printf("File not found");
        return 0;
    }

    printf("Enter word to find: ");
    scanf("%s", oldWord);

    printf("Enter replacement word: ");
    scanf("%s", newWord);

    while(fgets(str, sizeof(str), fp)) {

        char *pos;

        while((pos = strstr(str, oldWord)) != NULL) {

            count++;

            char buffer[200];

            int index = pos - str;

            str[index] = '\0';

            strcpy(buffer, str);
            strcat(buffer, newWord);
            strcat(buffer, pos + strlen(oldWord));

            strcpy(str, buffer);
        }

        fprintf(temp, "%s", str);
    }

    fclose(fp);
    fclose(temp);

    remove("data.txt");
    rename("temp.txt", "data.txt");

    printf("Total appearances = %d", count);

    return 0;
}
