#include <stdio.h>
#include <string.h>

enum Role {
    ADMIN,
    USER,
    GUEST
};

int main() {
    char role_str[20];
    if (scanf("%19s", role_str) != 1) {
        return 0;
    }

    enum Role role;
    if (strcmp(role_str, "ADMIN") == 0) {
        role = ADMIN;
    } else if (strcmp(role_str, "USER") == 0) {
        role = USER;
    } else if (strcmp(role_str, "GUEST") == 0) {
        role = GUEST;
    } else {
        return 0;
    }

    switch (role) {
        case ADMIN:
            printf("Welcome Admin!\n");
            break;
        case USER:
            printf("Welcome User!\n");
            break;
        case GUEST:
            printf("Welcome Guest!\n");
            break;
    }

    return 0;
}
