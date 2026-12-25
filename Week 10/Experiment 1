#include <stdio.h>

int main() {
    int rows, cols, i, j;
    int a[10][10], b[10][10], sum[10][10];
    printf("Enter number of rows and columns (max 10): ");
    scanf("%d %d", &rows, &cols);
    printf("\nEnter elements of 1st matrix:\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            printf("Enter element a[%d][%d]: ", i, j);
            scanf("%d", &a[i][j]);
        }
    }
    printf("\nEnter elements of 2nd matrix:\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            printf("Enter element b[%d][%d]: ", i, j);
            scanf("%d", &b[i][j]);
        }
    }
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            sum[i][j] = a[i][j] + b[i][j];
        }
    }
    printf("\nSum of the two matrices:\n");
    for (i = 0; i < rows; i++) {
        for (j = 0; j < cols; j++) {
            printf("%d\t", sum[i][j]);
        }
        printf("\n");
    }

    return 0;
}
output
Enter number of rows and columns (max 10): 2 2

Enter elements of 1st matrix:
Enter element a[0][0]: 1
Enter element a[0][1]: 2
Enter element a[1][0]: 3
Enter element a[1][1]: 4

Enter elements of 2nd matrix:
Enter element b[0][0]: 5
Enter element b[0][1]: 6
Enter element b[1][0]: 7
Enter element b[1][1]: 8

Sum of the two matrices:
6       8
10      12
