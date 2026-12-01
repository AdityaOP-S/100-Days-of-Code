#include <stdio.h>

int main() {
    char name[100];
    int age;

    FILE *fp = fopen("info.txt", "w");
    if (fp == NULL) {
        printf("Error opening file!\n");
        return 1;
    }

    if (scanf("%99s %d", name, &age) != 2) {
        fclose(fp);
        return 0;
    }

    fprintf(fp, "Name: %s, Age: %d\n", name, age);
    fclose(fp);

    printf("File created successfully! Data written to info.txt\n");
    return 0;
}
