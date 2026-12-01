#include <stdio.h>

int main() {
    int rows, cols;
    scanf("%d %d", &rows, &cols);

    int mat[100][100];

    for (int i = 0; i < rows; i++) {
        for (int j = 0; j < cols; j++) {
            scanf("%d", &mat[i][j]);
        }
    }

    int r = 0, c = 0;
    int going_up = 1;
    int total = rows * cols;

    for (int count = 0; count < total; count++) {
        printf("%d ", mat[r][c]);

        if (going_up) {
            if (c == cols - 1) {
                r++;
                going_up = 0;
            }
            else if (r == 0) {
                c++;
                going_up = 0;
            }
            else {
                r--;
                c++;
            }
        }
        else {
            if (r == rows - 1) {
                c++;
                going_up = 1;
            }
            else if (c == 0) {
                r++;
                going_up = 1;
            }
            else {
                r++;
                c--;
            }
        }
    }

    return 0;
}
