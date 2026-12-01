#include <stdio.h>
#include <string.h>

struct Student {
    char name[100];
    int roll_no;
    int marks;
};

int main() {
    struct Student s;
    char line[256];
    int got_name = 0, got_roll = 0, got_marks = 0;

    while (fgets(line, sizeof(line), stdin) != NULL) {
        char *p = line;
        while (*p == ' ' || *p == '\t' || *p == '\r' || *p == '\n') {
            p++;
        }
        if (*p == '\0') {
            continue;
        }

        if (strncmp(p, "Name:", 5) == 0) {
            p += 5;
            while (*p == ' ' || *p == '\t') p++;
            size_t len = strlen(p);
            while (len > 0 && (p[len - 1] == '\n' || p[len - 1] == '\r' || p[len - 1] == ' ')) {
                p[--len] = '\0';
            }
            strncpy(s.name, p, sizeof(s.name) - 1);
            s.name[sizeof(s.name) - 1] = '\0';
            got_name = 1;
        } else if (strncmp(p, "Roll:", 5) == 0) {
            if (sscanf(p + 5, "%d", &s.roll_no) == 1) {
                got_roll = 1;
            }
        } else if (strncmp(p, "Marks:", 6) == 0) {
            if (sscanf(p + 6, "%d", &s.marks) == 1) {
                got_marks = 1;
            }
        } else if (!got_name && !got_roll && !got_marks) {
            if (sscanf(p, "%99s %d %d", s.name, &s.roll_no, &s.marks) == 3) {
                got_name = got_roll = got_marks = 1;
                break;
            }
        }

        if (got_name && got_roll && got_marks) {
            break;
        }
    }

    if (!got_name || !got_roll || !got_marks) {
        return 0;
    }

    printf("Name: %s | Roll: %d | Marks: %d\n", s.name, s.roll_no, s.marks);
    return 0;
}
