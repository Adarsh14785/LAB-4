#include <stdio.h>

int main() {
    FILE *fp;
    char filename[100], ch;
    int vowels = 0;

    printf("Enter file name: ");
    scanf("%s", filename);

    fp = fopen(filename, "r");
    if (fp == NULL) {
        printf("Error: Could not open file %s\n", filename);
        return 1;
    }

    printf("\nFile content:\n");
    while ((ch = fgetc(fp)) != EOF) {
        putchar(ch);
        if (ch == 'a' || ch == 'e' || ch == 'i' || ch == 'o' || ch == 'u' ||
            ch == 'A' || ch == 'E' || ch == 'I' || ch == 'O' || ch == 'U') {
            vowels++;
        }
    }

    fclose(fp);
    printf("\n\nTotal vowels in file = %d\n", vowels);

    return 0;
}