#include <stdio.h>
#include <ctype.h>

int main() {
    char str[1000];
    fgets(str, sizeof(str), stdin);

    int in_word = 0;
    for (int i = 0; str[i] != '\0'; i++) {
        unsigned char ch = (unsigned char)str[i];
        if (!isspace(ch)) {
            if (!in_word) {
                printf("%c.", toupper(ch));
                in_word = 1;
            }
        } else {
            in_word = 0;
        }
    }
    printf("\n");

    return 0;
}
