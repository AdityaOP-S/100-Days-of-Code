#include <stdio.h>

int main() {
    int arr[100][100], rows, cols, i, j, sum = 0;

    scanf("%d %d", &rows, &cols);

    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            scanf("%d", &arr[i][j]);
            sum += arr[i][j];
        }
    }

    printf("%d", sum);

    return 0;
}
