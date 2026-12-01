#include <stdio.h>

int main() {
    char str[200];
    char *ptr = str;
    int vowels = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    while (*ptr != '\0') {
        char ch = *ptr;
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' ||
            ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U') {
            vowels++;
        }
        ptr++;
    }

    printf("Number of vowels = %d\n", vowels);

    return 0;
}