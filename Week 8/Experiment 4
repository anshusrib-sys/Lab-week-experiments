#include <stdio.h>
int sumOfSeries(int n) {
    
    if (n == 0) {
        return 0;
    }
    return n + sumOfSeries(n - 1);
}

int main() {
    int num, result;

    printf("Enter a positive integer (n): ");
    scanf("%d", &num);

    if (num < 0) {
        printf("Please enter a non-negative integer.\n");
    } else {
        result = sumOfSeries(num);
        printf("Sum of the series (1 + 2 + ... + %d) = %d\n", num, result);
    }

    return 0;
}
output
Enter a positive integer (n): 5
Sum of the series (1 + 2 + ... + 5) = 15
