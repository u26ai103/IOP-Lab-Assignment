#include <ctype.h>
#include <stdio.h>
#include <string.h>

int main(void) {
    char filename[256];
    FILE *file;
    long long characters = 0;
    long long words = 0;
    long long lines = 0;
    int ch;
    int in_word = 0;
    int last_character = EOF;

    printf("Enter the text file name: ");
    if (fgets(filename, sizeof(filename), stdin) == NULL) {
        fprintf(stderr, "Could not read the file name.\n");
        return 1;
    }
    filename[strcspn(filename, "\n")] = '\0';

    file = fopen(filename, "r");
    if (file == NULL) {
        perror("Could not open the file");
        return 1;
    }

    while ((ch = fgetc(file)) != EOF) {
        characters++;
        last_character = ch;

        if (ch == '\n') {
            lines++;
        }

        if (isspace((unsigned char)ch)) {
            in_word = 0;
        } else if (!in_word) {
            words++;
            in_word = 1;
        }
    }

    if (ferror(file)) {
        perror("Could not read the file");
        fclose(file);
        return 1;
    }
    if (characters > 0 && last_character != '\n') {
        lines++;
    }

    if (fclose(file) == EOF) {
        perror("Could not close the file");
        return 1;
    }

    printf("Characters: %lld\n", characters);
    printf("Words: %lld\n", words);
    printf("Lines: %lld\n", lines);
    return 0;
}
