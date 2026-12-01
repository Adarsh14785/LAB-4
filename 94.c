#include <stdio.h>
#include <string.h>

int main() {
    char st1[100], st2[100];
    char *p1 = st1, *p2 = st2;

    printf("Enter a string: ");
    fgets(st1, sizeof(st1), stdin);
    st1[strcspn(st1, "\n")] = '\0';

    int len = 0;
    while (*(p1 + len) != '\0') {
        len++;
    }

    for (int i = 0; i < len; i++) {
        *(p2 + i) = *(p1 + len - 1 - i);
    }
    *(p2 + len) = '\0';

    printf("Reversed string: %s\n", st2);

    return 0;
}