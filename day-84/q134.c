#include <stdio.h>
#include <string.h>

enum Status {
    SUCCESS,
    FAILURE,
    TIMEOUT
};

int main() {
    char input[20];
    if (scanf("%19s", input) != 1) {
        return 0;
    }

    enum Status state;
    if (strcmp(input, "SUCCESS") == 0) {
        state = SUCCESS;
    } else if (strcmp(input, "FAILURE") == 0) {
        state = FAILURE;
    } else if (strcmp(input, "TIMEOUT") == 0) {
        state = TIMEOUT;
    } else {
        return 0;
    }

    switch (state) {
        case SUCCESS:
            printf("Operation succeeded\n");
            break;
        case FAILURE:
            printf("Operation failed\n");
            break;
        case TIMEOUT:
            printf("Operation timed out\n");
            break;
    }

    return 0;
}
