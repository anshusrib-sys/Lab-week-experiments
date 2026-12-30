#include <stdio.h>
#include <stdlib.h>

int main() {
    int *ptr = (int *)malloc(sizeof(int));
    if (ptr == NULL) {
        printf("Memory allocation failed!\n");
        return 1;
    }
    *ptr = 42;
    printf("Before free():\n");
    printf("Address stored in ptr: %p\n", (void *)ptr);
    printf("Value at ptr: %d\n\n", *ptr);
    free(ptr);
    printf("After free() (Dangling Pointer state):\n");
    printf("Address still stored in ptr: %p\n", (void *)ptr);
    printf("Value at dangling ptr (Undefined Behavior): %d\n\n", *ptr);
    ptr = NULL;
    printf("After setting ptr to NULL:\n");
    printf("Address stored in ptr: %p\n", (void *)ptr);

    return 0;
}
output
Before free():
Address stored in ptr: 0x55a1b2c052a0
Value at ptr: 42

After free() (Dangling Pointer state):
Address still stored in ptr: 0x55a1b2c052a0
Value at dangling ptr (Undefined Behavior): 1471238928

After setting ptr to NULL:
Address stored in ptr: (nil)
