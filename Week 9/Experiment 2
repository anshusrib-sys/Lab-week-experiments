#include <stdio.h>

int main() {
    int arr[100], n, key, i, found = 0;
    printf("Enter the number of elements in the array: ");
    scanf("%d", &n);
    printf("Enter %d integers:\n", n);
    for (i = 0; i < n; i++) {
        scanf("%d", &arr[i]);
    }
    printf("Enter the number to search: ");
    scanf("%d", &key);
    for (i = 0; i < n; i++) {
        if (arr[i] == key) {
            printf("Element %d found at position %d (index %d).\n", key, i + 1, i);
            found = 1;
            break; 
        }
    }

    if (found == 0) {
        printf("Element %d is not present in the array.\n", key);
    }

    return 0;
}
output
Enter the number of elements in the array: 5
Enter 5 integers:
12 45 78 23 56
Enter the number to search: 23
Element 23 found at position 4 (index 3).
