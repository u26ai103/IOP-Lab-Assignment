#include <stdio.h>

#define BIGGER(a, b) ((a) > (b) ? (a) : (b))

int main(void) {
    int first;
    int second;

    printf("Enter two numbers: ");
    if (scanf("%d %d", &first, &second) != 2) {
        fprintf(stderr, "Please enter two valid integers.\n");
        return 1;
    }

    printf("The bigger number is %d\n", BIGGER(first, second));
    return 0;
}
