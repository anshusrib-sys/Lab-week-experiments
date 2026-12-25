#include <stdio.h>
#include <stdlib.h>

int main(int argc, char *argv[]) {
    if (argc < 3) {
        printf("Usage: %s <Student_Name> <Mark1> <Mark2> ...\n", argv[0]);
        return 1;
    }

    char *name = argv[1];
    int total = 0;

    printf("Student Name: %s\n", name);
    printf("Marks: ");
    for (int i = 2; i < argc; i++) {
        int mark = atoi(argv[i]); 
        printf("%d ", mark);
        total += mark;
    }

    printf("\nTotal Marks: %d\n", total);

    return 0;
}
output 
Student Name: Rahul
Marks: 85 90 78 
Total Marks: 253
