#include <stdio.h>

int main() {
    char src_name[256], dest_name[256];

    if (scanf("%255s %255s", src_name, dest_name) != 2) {
        return 0;
    }

    FILE *src = fopen(src_name, "r");
    if (src == NULL) {
        printf("Error opening source file!\n");
        return 1;
    }

    FILE *dest = fopen(dest_name, "w");
    if (dest == NULL) {
        printf("Error opening destination file!\n");
        fclose(src);
        return 1;
    }

    int ch;
    while ((ch = fgetc(src)) != EOF) {
        fputc(ch, dest);
    }

    fclose(src);
    fclose(dest);

    printf("File copied successfully to %s\n", dest_name);
    return 0;
}
