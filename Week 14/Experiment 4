#include <stdio.h>

union Data {
    int i;
    char c;
    float f;
};

int main() {
    union Data d;
    printf("Enter an integer: ");
    scanf("%d", &d.i);
    printf("Integer value: %d\n\n", d.i);
    printf("Enter a character: ");
    scanf(" %c", &d.c); 
    printf("Character value: %c\n\n", d.c);
    printf("Enter a float: ");
    scanf("%f", &d.f);
    printf("Float value: %.2f\n\n", d.f);
    printf("--- Values after reading all members ---\n");
    printf("d.i = %d (Corrupted)\n", d.i);
    printf("d.c = %c (Corrupted)\n", d.c);
    printf("d.f = %.2f (Valid - last written)\n", d.f);

    return 0;
}
output
Enter an integer: 25
Integer value: 25

Enter a character: A
Character value: A

Enter a float: 12.5
Float value: 12.50

d.i = 1095237632 (Corrupted)
d.c =  (Corrupted)
d.f = 12.50 (Valid - last written)
