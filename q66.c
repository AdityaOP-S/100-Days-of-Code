#include <stdio.h>

int main() {
    int arr[100], n, key, i, j;

    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }

    scanf("%d", &key);

    i = n - 1;

    while (i >= 0 && arr[i] > key) {
        arr[i + 1] = arr[i];
        i--;
    }

    arr[i + 1] = key;
    n++;

    for (j = 0; j < n; j++) {
        printf("%d ", arr[j]);
    }

    return 0;
}
