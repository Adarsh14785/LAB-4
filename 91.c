#include <stdio.h>

int main() {
    int num;
    int *ptr = &num;

    printf("Enter an integer: ");
    scanf("%d", ptr);

    int square = (*ptr) * (*ptr);
    int cube = (*ptr) * (*ptr) * (*ptr);

    printf("Square = %d\n", square);
    printf("Cube = %d\n", cube);

    return 0;
}