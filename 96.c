#include <stdio.h>
#include <stdlib.h>
#include <string.h>

int main() {
    int n;
    printf("Enter number of strings: ");
    scanf("%d", &n);
    getchar();

    char *str[n], *temp;

    for (int i = 0; i < n; i++) {
        str[i] = (char *)malloc(100 * sizeof(char));
        printf("Enter string %d: ", i + 1);
        fgets(str[i], 100, stdin);
        str[i][strcspn(str[i], "\n")] = '\0';
    }

    for (int i = 0; i < n - 1; i++) {
        for (int j = i + 1; j < n; j++) {
            if (strcmp(str[i], str[j]) > 0) {
                temp = str[i];
                str[i] = str[j];
                str[j] = temp;
            }
        }
    }

    printf("\nStrings in ascending order:\n");
    for (int i = 0; i < n; i++) {
        printf("%s\n", str[i]);
        free(str[i]);
    }

    return 0;
}