#include <stdio.h>

int main() {
    int arr[100][100], sum[100];
    int rows, cols, i, j;

    scanf("%d %d", &rows, &cols);

    for (i = 0; i < rows; i++) {
        sum[i] = 0;

        for (j = 0; j < cols; j++) {
            scanf("%d", &arr[i][j]);
            sum[i] += arr[i][j];
        }
    }

    for (i = 0; i < rows; i++) {
        printf("%d ", sum[i]);
    }

    return 0;
}
