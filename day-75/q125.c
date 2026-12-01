#include <stdio.h>
#include <string.h>

int main() {
    FILE *fp = fopen("data.txt", "a");
    if (fp == NULL) {
        printf("Error opening file!\n");
        return 1;
    }

    char line[512];
    if (fgets(line, sizeof(line), stdin) == NULL) {
        fclose(fp);
        return 0;
    }

    size_t len = strlen(line);
    if (len > 0 && line[len - 1] == '\n') {
        line[len - 1] = '\0';
    }

    fprintf(fp, "\n%s\n", line);
    fclose(fp);

    printf("File updated successfully with appended text.\n");
    return 0;
}
