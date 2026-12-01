#include <stdio.h>
#include <ctype.h>

int main() {
    char str[1005];
    if (fgets(str, sizeof(str), stdin) == NULL) {
        return 0;
    }

    int new_word = 1;
    for (int i = 0; str[i] != '\0'; i++) {
        unsigned char ch = (unsigned char)str[i];
        if (isspace(ch)) {
            new_word = 1;
        } else if (new_word) {
            str[i] = (char)toupper(ch);
            new_word = 0;
        } else {
            str[i] = (char)tolower(ch);
        }
    }

    printf("%s", str);

    return 0;
}
