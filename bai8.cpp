#include <stdio.h>
#include <string.h>
#define MAX_LENGTH 100
int main() {
    char inputString[MAX_LENGTH];
    char reverseString[MAX_LENGTH];
    char *startPtr, *endPtr;
    printf("Nhap vao mot chuoi: ");
    fgets(inputString, MAX_LENGTH, stdin);
    size_t len = strlen(inputString);
    if (len > 0 && inputString[len - 1] == '\n') {
        inputString[len - 1] = '\0';
    }
    
    startPtr = inputString;
    endPtr = inputString + strlen(inputString) - 1;
    int index = 0;
    while (endPtr >= startPtr) {
        reverseString[index++] = *endPtr;
        endPtr--;
    }
    reverseString[index] = '\0'; 
    printf("Chuoi da nhap: %s\n", inputString);
    printf("Chuoi dao nguoc: %s\n", reverseString);
    
    return 0;
}

