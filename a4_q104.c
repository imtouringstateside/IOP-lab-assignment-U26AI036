#include <stdio.h>

enum Color { RED = 1, GREEN, BLUE, WHITE, BLACK };

int main() {
    int choice;

    printf("Select color (1-RED, 2-GREEN, 3-BLUE, 4-WHITE, 5-BLACK): ");
    scanf("%d", &choice);

    switch (choice) {
        case RED:   printf("Hex Code: #FF0000\n"); break;
        case GREEN: printf("Hex Code: #00FF00\n"); break;
        case BLUE:  printf("Hex Code: #0000FF\n"); break;
        case WHITE: printf("Hex Code: #FFFFFF\n"); break;
        case BLACK: printf("Hex Code: #000000\n"); break;
        default:    printf("Invalid choice.\n");
    }

    return 0;
}