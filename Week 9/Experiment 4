#include <stdio.h>

int main() {
    int arr[50], size, i, j, k;

    printf("Enter the number of elements: ");
    scanf("%d", &size);

    printf("Enter %d elements:\n", size);
    for (i = 0; i < size; i++) {
        scanf("%d", &arr[i]);
    for (i = 0; i < size; i++) {
        for (j = i + 1; j < size; j++) {
            
            if (arr[i] == arr[j]) {
                
                for (k = j; k < size - 1; k++) {
                    arr[k] = arr[k + 1];
                }
                
                size--;
                j--;
            }
        }
    }

    printf("\nArray after removing duplicates:\n");
    for (i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }

    return 0;
}
output
Enter the number of elements: 6
Enter 6 elements:
10 20 10 30 20 40

Array after removing duplicates:
10 20 30 40
