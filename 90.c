#include <stdio.h>

int main() {
    char str[200];
    char *ptr = str;
    int lenWithSpaces = 0, lenWithoutSpaces = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);

    while (*ptr != '\0') {
        if (*ptr != '\n') {
            lenWithSpaces++;
            if (*ptr != ' ' && *ptr != '\t') {
                lenWithoutSpaces++;
            }
        }
        ptr++;
    }

    printf("Length including spaces: %d\n", lenWithSpaces);
    printf("Length excluding spaces: %d\n", lenWithoutSpaces);

    return 0;
}