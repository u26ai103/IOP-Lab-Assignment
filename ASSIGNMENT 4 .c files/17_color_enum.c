#include <stdio.h>
enum Color {
    COLOR_RED = 1,
    COLOR_GREEN,
    COLOR_BLUE
};
int main(void) {
    int choice;

    printf("Choose a color:\n");
    printf("1. Red\n2. Green\n3. Blue\n");
    printf("Enter your choice: ");
    if (scanf("%d", &choice) != 1) {
        fprintf(stderr, "Please enter a valid choice.\n");
        return 1;
    }

    switch ((enum Color)choice) {
        case COLOR_RED:
            printf("Red: #FF0000\n");
            break;
        case COLOR_GREEN:
            printf("Green: #00FF00\n");
            break;
        case COLOR_BLUE:
            printf("Blue: #0000FF\n");
            break;
        default:
            fprintf(stderr, "Invalid color choice.\n");
            return 1;
    }

    return 0;
}
