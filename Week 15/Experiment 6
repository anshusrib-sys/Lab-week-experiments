#include <stdio.h>
#include <stdlib.h>

int main() {
    FILE *fp;
    char filename[100];
    int n, ch;
    long fileSize;
    printf("Enter the file name: ");
    scanf("%99s", filename);

    printf("Enter the number of characters (n): ");
    scanf("%d", &n);

    if (n <= 0) {
        printf("Please enter a positive number of characters.\n");
        return 1;
    }
    fp = fopen(filename, "rb");
    if (fp == NULL) {
        printf("Error: Could not open file '%s'.\n", filename);
        return 1;
    }
    fseek(fp, 0, SEEK_END);
    fileSize = ftell(fp);
    if (n > fileSize) {
        printf("Note: File only has %ld characters. Displaying all of them:\n", fileSize);
        n = fileSize;
    }
    fseek(fp, -n, SEEK_END);
    printf("\nLast %d characters:\n", n);
    while ((ch = fgetc(fp)) != EOF) {
        putchar(ch);
    }
    printf("\n");
    fclose(fp);
    return 0;
}
output
Enter the file name: sample.txt
Enter the number of characters (n) to read from the end: 12
