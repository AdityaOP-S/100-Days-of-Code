#include <stdio.h>

int main() {
    char str[1000];
    int freq[26] = {0};

    fgets(str, sizeof(str), stdin);

    for (int i = 0; str[i] != '\0'; i++) {
        if (str[i] >= 'a' && str[i] <= 'z') {
            int idx = str[i] - 'a';
            freq[idx]++;
            if (freq[idx] == 2) {
                printf("%c\n", str[i]);
                return 0;
            }
        }
    }

    printf("-1\n");
    return 0;
}
