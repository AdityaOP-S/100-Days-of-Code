#include <stdio.h>

int main() {
    int arr[100][100], rows, cols, i, j;
    int distinct = 1;

    scanf("%d %d", &rows, &cols);

    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            scanf("%d", &arr[i][j]);
        }
    }

    if (rows != cols) {
        distinct = 0;
    } else {
        for (i = 0; i < rows; i++) {
            for (j = i + 1; j < rows; j++) {
                if (arr[i][i] == arr[j][j]) {
                    distinct = 0;
                    break;
                }
            }
        }
    }

    if (distinct)
        printf("True");
    else
        printf("False");

    return 0;
}
