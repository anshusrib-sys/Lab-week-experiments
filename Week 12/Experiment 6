#include <stdio.h>
#include <string.h> 

int main() {
    char str1[100], str2[100];
    int i, j, len;
    char temp;

  
    printf("Enter a string: ");
    fgets(str1, sizeof(str1), 
    for (i = 0; str1[i] != '\0'; i++) {
        if (str1[i] == '\n') {
            str1[i] = '\0';
            break;
        }
    }

    
    for (i = 0; str1[i] != '\0'; i++) {
        str2[i] = str1[i];
    }
    str2[i]='\0';
    len = strlen(str1);
    
    for (i = 0; i < len / 2; i++) {
        temp = str1[i];
        str1[i] = str1[len - 1 - i];
        str1[len - 1 - i] = temp;
    }
    printf("\nReversed string (using built-in strlen): %s\n",str1);
    len = 0;
    while (str2[len] != '\0') {
        len++;
    }
    i = 0;
    j = len - 1;
    while (i < j) {
        temp = str2[i];
        str2[i] = str2[j];
        str2[j] = temp;
        i++;
        j--;
    }
    printf("Reversed string (without built-in functions): %s\n", str2);

    return 0;
}
