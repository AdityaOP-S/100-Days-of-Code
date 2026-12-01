#include <stdio.h>

int main() {
    int n, k;
    scanf("%d %d", &n, &k);

    int arr[n];
    for (int i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    if (k <= 0 || k > n) {
        return 0;
    }

    int neg_idx[n];
    int front = 0, back = 0;

    for (int i = 0; i < n; i++) {
        if (arr[i] < 0) {
            neg_idx[back++] = i;
        }

        if (i >= k - 1) {
            int window_start = i - k + 1;
            while (front < back && neg_idx[front] < window_start) {
                front++;
            }

            if (window_start > 0) {
                printf(" ");
            }

            if (front < back) {
                printf("%d", arr[neg_idx[front]]);
            } else {
                printf("0");
            }
        }
    }
    printf("\n");

    return 0;
}
