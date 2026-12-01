#include <stdio.h>
#include <string.h>
#include <ctype.h>

int main() {
    char str[1000];
    fgets(str, sizeof(str), stdin);

    int len = strlen(str);
    while (len > 0 && (str[len - 1] == '\n' || str[len - 1] == '\r' || isspace((unsigned char)str[len - 1]))) {
        str[--len] = '\0';
    }

    int last_space = -1;
    for (int i = len - 1; i >= 0; i--) {
        if (str[i] == ' ') {
            last_space = i;
            break;
        }
    }

    int in_word = 0;
    int limit = (last_space == -1) ? len : last_space;
    for (int i = 0; i < limit; i++) {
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

    if (last_space != -1) {
        if (limit > 0) {
            printf(" ");
        }
        printf("%s", str + last_space + 1);
    }
    printf("\n");

    return 0;
}
