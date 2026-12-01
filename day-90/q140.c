#include <stdio.h>
#include <string.h>

enum Gender {
    MALE,
    FEMALE,
    OTHER
};

struct Person {
    enum Gender gender;
};

int main() {
    char input[32];
    if (scanf("%31s", input) != 1) {
        return 0;
    }

    const char *tag = input;
    if (strncmp(input, "Gender=", 7) == 0) {
        tag = input + 7;
    }

    struct Person p;
    if (strcmp(tag, "MALE") == 0) {
        p.gender = MALE;
    } else if (strcmp(tag, "FEMALE") == 0) {
        p.gender = FEMALE;
    } else if (strcmp(tag, "OTHER") == 0) {
        p.gender = OTHER;
    } else {
        return 0;
    }

    switch (p.gender) {
        case MALE:
            printf("Male\n");
            break;
        case FEMALE:
            printf("Female\n");
            break;
        case OTHER:
            printf("Other\n");
            break;
    }

    return 0;
}
