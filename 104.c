#include <stdio.h>

enum Color {
    RED = 1,
    GREEN,
    BLUE,
    YELLOW,
    BLACK,
    WHITE
};

int main() {
    int choice;

    printf("Select a color:\n");
    printf("1. RED\n2. GREEN\n3. BLUE\n4. YELLOW\n5. BLACK\n6. WHITE\n");
    printf("Enter your choice (1-6): ");
    scanf("%d", &choice);

    switch ((enum Color)choice) {
        case RED:
            printf("Hexadecimal code for RED: #FF0000\n");
            break;
        case GREEN:
            printf("Hexadecimal code for GREEN: #00FF00\n");
            break;
        case BLUE:
            printf("Hexadecimal code for BLUE: #0000FF\n");
            break;
        case YELLOW:
            printf("Hexadecimal code for YELLOW: #FFFF00\n");
            break;
        case BLACK:
            printf("Hexadecimal code for BLACK: #000000\n");
            break;
        case WHITE:
            printf("Hexadecimal code for WHITE: #FFFFFF\n");
            break;
        default:
            printf("Invalid color choice!\n");
    }

    return 0;
}
