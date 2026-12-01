#include <stdio.h>
#include <ctype.h>

int main() {
    char str[1000];
    fgets(str, sizeof(str), stdin);

    for (int i = 0; str[i] != '\0'; i++) {
        unsigned char ch = (unsigned char)str[i];
        if (islower(ch)) {
            str[i] = toupper(ch);
        } else if (isupper(ch)) {
            str[i] = tolower(ch);
        }
    }

    printf("%s", str);

    return 0;
}
