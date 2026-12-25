#include <stdio.h>
#include <string.h>

int main() {
    FILE *file;
    char writeText[100] = "Hello! This text is stored in a binary file.";
    char readText[100];
    file = fopen("data.bin", "wb");
    if (file == NULL) {
        printf("Error opening file for writing!\n");
        return 1;
    }
    fwrite(writeText, sizeof(char), strlen(writeText) + 1, file);
    fclose(file); // Always close the file after writing
    printf("Text successfully written to data.bin\n");
    file = fopen("data.bin", "rb");
    if (file == NULL) {
        printf("Error opening file for reading!\n");
        return 1;
    }
    fread(readText, sizeof(char), sizeof(readText), file);
    fclose(file);
    printf("Text read from file: %s\n", readText);

    return 0;
}
