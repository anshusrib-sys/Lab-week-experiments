#include <stdio.h>

int main() {
    int n, i;
    unsigned long long factorial = 1;
    printf("Enter a positive integer: ");
    scanf("%d", &n);
    if (n < 0) {
        printf("Error! Factorial of a negative number doesn't exist.\n");
    } else{
        for (i = 1; i <= n; ++i) {
            factorial *= i; // Same as factorial = factorial * i
        }
        printf("Factorial of %d = %llu\n", n, factorial);
    }

    return 0;
}
output
Enter a positive integer: 5
Factorial of 5 = 120
