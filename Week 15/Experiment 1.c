#include <stdio.h>
#include <stdlib.h>

int main() {
    FILE *filePtr;
    char text[200];
    filePtr = fopen("sample.txt", "w");
    if (filePtr == NULL) {
        printf("Error opening file for writing!\n");
        return 1;
    }
    printf("Enter text to write into the file: ");
    fgets(text, sizeof(text), stdin);
    fprintf(filePtr, "%s", text);
    fclose(filePtr);
    printf("Data successfully written to sample.txt.\n\n");
    filePtr = fopen("sample.txt", "r");

    if (filePtr == NULL) {
        printf("Error opening file for reading!\n");
        return 1;
    }
    printf("Reading content from sample.txt:\n");
    while (fgets(text, sizeof(text), filePtr) != NULL) {
        printf("%s", text);
    }
    fclose(filePtr);

    return 0;
}
