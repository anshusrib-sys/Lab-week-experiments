#include <stdio.h>
#include <string.h>
struct Student {
    int id;
    char name[50];
    float marks;
};

int main() {
    struct Student s1, s2;
    s1.id = 101;
    strcpy(s1.name, "Ananya");
    s1.marks = 92.5;
    s2 = s1;
    printf("Copied Student Details:\n");
    printf("ID: %d\n", s2.id);
    printf("Name: %s\n", s2.name);
    printf("Marks: %.2f\n", s2.marks);

    return 0;
}
output
Copied Student Details:
ID: 101
Name: Ananya
Marks: 92.50
