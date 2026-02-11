#include <stdio.h>

struct Student {
    int id;
    float marks;
};

int main() {
    struct Student s1 = {101, 85.5};

    struct Student *ptr = &s1;   // structure pointer

    printf("ID: %d\n", ptr->id);
    printf("Marks: %.1f\n", ptr->marks);

    return 0;
}
