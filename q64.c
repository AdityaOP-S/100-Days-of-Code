#include <stdio.h>

int main() {
    int n, digit, i;
    int freq[10] = {0};

    scanf("%d", &n);

    if (n == 0) {
        printf("0");
        return 0;
    }

    while (n > 0) {
        digit = n % 10;
        freq[digit]++;
        n = n / 10;
    }

    int max = 0, result = 0;

    for (i = 0; i < 10; i++) {
        if (freq[i] > max) {
            max = freq[i];
            result = i;
        }
    }

    printf("%d", result);

    return 0;
}
