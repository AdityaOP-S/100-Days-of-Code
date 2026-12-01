#include <stdio.h>
#include <string.h>

int main() {
    char str[1000];
    char target;
    int count = 0;

    fgets(str, sizeof(str), stdin);
    scanf(" %c", &target);

    for (int i = 0; str[i] != '\0' && str[i] != '\n'; i++) {
        if (str[i] == target) {
            count++;
        }
    }

    printf("%d\n", count);

    return 0;
}
