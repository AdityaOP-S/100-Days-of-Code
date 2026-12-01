#include <stdio.h>

int main() {
    FILE *fp = fopen("numbers.txt", "r");
    if (fp == NULL) {
        printf("Error opening numbers.txt!\n");
        return 1;
    }

    long long sum = 0;
    long count = 0;
    int num;

    while (fscanf(fp, "%d", &num) == 1) {
        sum += num;
        count++;
    }

    fclose(fp);

    if (count == 0) {
        printf("Sum = 0\n");
        printf("Average = 0.00\n");
        return 0;
    }

    double average = (double)sum / (double)count;

    printf("Sum = %lld\n", sum);
    printf("Average = %.2f\n", average);

    return 0;
}
