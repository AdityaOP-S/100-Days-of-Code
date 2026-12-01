#include <stdio.h>
#include <string.h>

int main() {
    char str[1000];
    scanf("%s", str);

    int len = strlen(str);
    int first = 1;

    for (int start = 0; start < len; start++) {
        for (int end = start; end < len; end++) {
            if (!first) {
                printf(",");
            }
            first = 0;
            for (int k = start; k <= end; k++) {
                printf("%c", str[k]);
            }
        }
    }
    printf("\n");

    return 0;
}
