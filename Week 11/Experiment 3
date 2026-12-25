#include <stdio.h>

int main() {
    char source[100], destination[100];
    char *srcPtr, *destPtr;
    srcPtr = source;
    destPtr = destination;

    printf("Enter a string: ");
    fgets(source, sizeof(source), stdin);
    while (*srcPtr != '\0') {
        *destPtr = *srcPtr;
        srcPtr++;
        destPtr++;
    }
    
    //
    *destPtr = '\0';

    printf("Copied string: %s", destination);

    return 0;
}
output
Enter a string: Hello World!
Copied string: Hello World!
