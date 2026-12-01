#include <stdio.h>

int main() {
    int arr[100][100], n, i, j, sum = 0;

    scanf("%d %d", &n, &j);

    for (i = 0; i < n; i++) {
        for (j = 0; j < n; j++) {
            scanf("%d", &arr[i][j]);
        }
    }

    for (i = 0; i < n; i++) {
        sum += arr[i][i];
    }

    printf("%d", sum);

    return 0;
}
