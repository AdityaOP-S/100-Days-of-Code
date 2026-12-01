#include <stdio.h>

int main() {
    int arr[100][100], rows, cols, i, j;
    int symmetric = 1;

    scanf("%d %d", &rows, &cols);

    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            scanf("%d", &arr[i][j]);
        }
    }

    if (rows != cols) {
        symmetric = 0;
    } else {
        for (i = 0; i < rows; i++) {
            for (j = 0; j < cols; j++) {
                if (arr[i][j] != arr[j][i]) {
                    symmetric = 0;
                    break;
                }
            }
        }
    }

    if (symmetric)
        printf("True");
    else
        printf("False");

    return 0;
}
