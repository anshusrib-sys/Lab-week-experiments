#include <stdio.h>
long long factorial(int num) {
    long long fact = 1;
    for (int i = 1; i <= num; i++) {
        fact = fact * i;
    }
    return fact;
}

int main() {
    int n, r;
    long long ncr;
    printf("Enter the value of n: ");
    scanf("%d", &n);
    printf("Enter the value of r: ");
    scanf("%d", &r);
    if (n < r || n < 0 || r < 0) {
        printf("Invalid input! Make sure n >= r and both are non-negative.\n");
    } else {
        ncr = factorial(n) / (factorial(r) * factorial(n - r));
        printf("%dC%d = %lld\n", n, r, ncr);
    }

    return 0;
}
output
Enter the value of n: 5
Enter the value of r: 2
5C2 = 10
