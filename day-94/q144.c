#include <stdio.h>
#include <string.h>

struct Student {
    char name[100];
    int roll_no;
    int marks;
};

void printStudent(struct Student s) {
    printf("Name: %s | Roll: %d | Marks: %d\n", s.name, s.roll_no, s.marks);
}

int main() {
    struct Student s = {0};
    char line[256];

    while (fgets(line, sizeof(line), stdin) != NULL) {
        char *p = line;
        while (*p == ' ' || *p == '\t' || *p == '\r' || *p == '\n') {
            p++;
        }
        if (*p == '\0') {
            continue;
        }

        if (strncmp(p, "Student:", 8) == 0) {
            p += 8;
        }

        if (sscanf(p, "%99s %d %d", s.name, &s.roll_no, &s.marks) == 3) {
            printStudent(s);
            return 0;
        }
    }

    return 0;
}
