#include <stdio.h>

int main() {
    int n, i;
    int arr[100]; 
    int min, max;
    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);
    printf("Enter %d integers:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    min = arr[0];
    max = arr[0];
    for (i = 1; i < n; i++) {
        if (arr[i] < min) {
            min = arr[i];
        }
        if (arr[i] > max) {
            max = arr[i]; 
        }
    }
    printf("\nMinimum element = %d\n", min);
    printf("Maximum element = %d\n", max);

    return 0;
}
output
Enter the number of elements in the array: 5
Enter 5 integers:
45
12
89
7
34
Minimum element = 7
Maximum element = 89
