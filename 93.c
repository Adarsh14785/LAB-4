#include <stdio.h>

int main() {
    char str[200];
    char *ptr = str;
    int words = 0, inWord = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    while (*ptr != '\0') {
        if (*ptr == ' ' || *ptr == '\t' || *ptr == '\n') {
            inWord = 0;
        } else if (!inWord) {
            inWord = 1;
            words++;
        }
        ptr++;
    }

    printf("Total number of words = %d\n", words);

    return 0;
}