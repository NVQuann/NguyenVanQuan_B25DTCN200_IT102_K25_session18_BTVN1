#include <stdio.h>
#define SIZE 100 
void updateElement(int arr[], int newValue, int position) {
    if (position >= 0 && position < SIZE) {
        arr[position] = newValue;
    } else {
        printf("Vi tri ngoai pham vi\n");
    }
}
int main() {
    int myArray[SIZE] = {10, 20, 30, 40, 50};
    int newValue = 99;
    int position = 2;

    printf("Mang ban dau:\n");
    for (int i = 0; i < SIZE; i++) {
        printf("%d ", myArray[i]);
    }
    printf("\n");

    updateElement(myArray, newValue, position);

    printf("Mang sau khi cap nhat:\n");
    for (int i = 0; i < SIZE; i++) {
        printf("%d ", myArray[i]);
    }
    printf("\n");

    return 0;
}

