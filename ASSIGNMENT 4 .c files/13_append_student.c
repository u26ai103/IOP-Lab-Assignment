#include <stdio.h>

int main(void) {
    FILE *file = fopen("SVNITSTUDENT.DAT", "a");
    int ch;

    if (file == NULL) {
        perror("Could not open SVNITSTUDENT.DAT");
        return 1;
    }

    printf("Enter information to append (type $ to finish):\n");
    while ((ch = getchar()) != '$' && ch != EOF) {
        if (fputc(ch, file) == EOF) {
            perror("Could not write to SVNITSTUDENT.DAT");
            fclose(file);
            return 1;
        }
    }

    if (fclose(file) == EOF) {
        perror("Could not close SVNITSTUDENT.DAT");
        return 1;
    }

    printf("Information appended successfully.\n");
    return 0;
}
