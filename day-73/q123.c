#include <stdio.h>
#include <ctype.h>

int main() {
    FILE *fp = fopen("sample.txt", "r");
    if (fp == NULL) {
        printf("Error opening file!\n");
        return 1;
    }

    int ch;
    long characters = 0;
    long words = 0;
    long lines = 0;
    int in_word = 0;

    while ((ch = fgetc(fp)) != EOF) {
        characters++;

        if (ch == '\n') {
            lines++;
        }

        if (isspace((unsigned char)ch)) {
            in_word = 0;
        } else if (!in_word) {
            in_word = 1;
            words++;
        }
    }

    if (characters > 0 && lines == 0) {
        lines = 1;
    } else if (characters > 0) {
        /* Ensure trailing line without newline is counted if needed */
        rewind(fp);
        long newline_count = 0;
        int prev = EOF;
        while ((ch = fgetc(fp)) != EOF) {
            if (ch == '\n') {
                newline_count++;
            }
            prev = ch;
        }
        lines = newline_count + (prev != '\n' ? 1 : 0);
    }

    fclose(fp);

    printf("Characters: %ld\n", characters);
    printf("Words: %ld\n", words);
    printf("Lines: %ld\n", lines);

    return 0;
}
