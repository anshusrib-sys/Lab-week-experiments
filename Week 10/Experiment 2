#include <stdio.h>

int main() {
    int r1, c1, r2, c2;
    int a[10][10], b[10][10], result[10][10];
    int i, j, k, temp;
    printf("Enter rows and columns for first matrix: ");
    scanf("%d %d", &r1, &c1);

    printf("Enter rows and columns for second matrix: ");
    scanf("%d %d", &r2, &c2);
    if (c1 != r2) {
        printf("Error! Columns of first matrix must equal rows of second matrix.\n");
        return 0;
    }
    printf("\nEnter elements of Matrix 1:\n");
    for (i = 0; i < r1; i++) {
        for (j = 0; j < c1; j++) {
            scanf("%d", &a[i][j]);
        }
    }
    printf("\nEnter elements of Matrix 2:\n");
    for (i = 0; i < r2; i++) {
        for (j = 0; j < c2; j++) {
            scanf("%d", &b[i][j]);
        }
    }
    for (i = 0; i < r1; i++) {
        for (j = 0; j < c2; j++) {
            result[i][j] = 0;
            for (k = 0; k < c1; k++) {
                result[i][j] += a[i][k] * b[k][j];
            }
        }
    }
    printf("\nProduct Matrix (Before Sorting):\n");
    for (i = 0; i < r1; i++) {
        for (j = 0; j < c2; j++) {
            printf("%d\t", result[i][j]);
        }
        printf("\n");
    }
    for (i = 0; i < r1; i++) {
        for (j = 0; j < c2 - 1; j++) {
            for (k = 0; k < c2 - j - 1; k++) {
                if (result[i][k] > result[i][k + 1]) {
                    temp = result[i][k];
                    result[i][k] = result[i][k + 1];
                    result[i][k + 1] = temp;
                }
            }
        }
    }
    printf("\nProduct Matrix (After Row-wise Sorting):\n");
    for (i = 0; i < r1; i++) {
        for (j = 0; j < c2; j++) {
            printf("%d\t", result[i][j]);
        }
        printf("\n");
    }

    return 0;
}
output
Enter rows and columns for first matrix: 2 2
Enter rows and columns for second matrix: 2 2

Enter elements of Matrix 1:
4 2
1 3

Enter elements of Matrix 2:
1 5
6 2

Product Matrix (Before Sorting):
16	24	
19	11	

Product Matrix (After Row-wise Sorting):
16	24	
11	19	
