#include <stdio.h>
#include <stdlib.h>

int main() {
    int n1 = 3, n2 = 5;
    int *arr, *temp;
    arr = (int *)malloc(n1 * sizeof(int));
    if (arr == NULL) {
        printf("Initial memory allocation failed!\n");
        return 1;
    }
    for (int i = 0; i < n1; i++) {
        arr[i] = (i + 1) * 10; // 10, 20, 30
    }

    printf("Original array elements: ");
    for (int i = 0; i < n1; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    temp = (int *)realloc(arr, n2 * sizeof(int));
    if (temp == NULL) {
        printf("Memory reallocation failed!\n");
        free(arr); 
        return 1;
    }
    arr = temp; 
    arr[3] = 40;
    arr[4] = 50;

    printf("Resized array elements:  ");
    for (int i = 0; i < n2; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    free(arr);

    return 0;
}
output
Original array elements: 10 20 30 
Resized array elements:  10 20 30 40 50 
