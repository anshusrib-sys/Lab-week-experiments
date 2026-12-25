#include <stdio.h>

int main() {
    char str[100];
    char *ptr;
    int lower = 0, upper = 0, digits = 0, others = 0;

    printf("Enter a string: ");
    fgets(str, sizeof(str), stdin);
    ptr = str;
    while (*ptr != '\0') {
        if (*ptr >= 'a' && *ptr <= 'z') {
            lower++;
        } else if (*ptr >= 'A' && *ptr <= 'Z') {
            upper++;
        } else if (*ptr >= '0' && *ptr <= '9') {
            digits++;
        } else if (*ptr != '\n') { 
            others++;
        }
        ptr++; 
    }

    printf("\nCharacter Counts:\n");
    printf("Uppercase letters : %d\n", upper);
    printf("Lowercase letters : %d\n", lower);
    printf("Digits            : %d\n", digits);
    printf("Other characters  : %d\n", others);

    return 0;
}
output
Enter a string: Hello World 2026!

Character Counts:
Uppercase letters : 2
Lowercase letters : 8
Digits            : 4
Other characters  : 3
