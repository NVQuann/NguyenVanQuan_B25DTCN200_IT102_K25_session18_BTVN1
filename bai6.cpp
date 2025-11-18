#include <stdio.h>
#define SIZE 100 
int findElement(int arr[], int size, int value) {
    for (int i = 0; i < size; i++) {
        if (arr[i] == value) {
            return i; 
        }
    }
    return -1; 
}
int main() {
    int arr[SIZE] = {1, 2, 4, 5, 6, 7};
    int valueToFind = 7;
    int position = findElement(arr, SIZE, valueToFind);
    if (position != -1) {
        printf("%d\n", position); 
    } else {
        printf("Element not found\n");
    }
    
    return 0;
}
