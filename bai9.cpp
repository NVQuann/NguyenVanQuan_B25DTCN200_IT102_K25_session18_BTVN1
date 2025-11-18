#include <stdio.h>
#define MAX_SIZE 100

void insertElement(int arr[], int *size, int value, int position) {
    if (position < 0 || position > *size || *size >= MAX_SIZE) {
        printf("Vi tri khong hop le hoac mang da day.\n");
        return;
    }

    for (int i = *size; i > position; i--) {
        arr[i] = arr[i - 1];
    }

    arr[position] = value;
    (*size)++;
}

int main() {
    int arr[MAX_SIZE];
    int size;
    
    printf("Nhap so luong phan tu: ");
    scanf("%d", &size);

    printf("Nhap cac phan tu cua mang:\n");
    for (int i = 0; i < size; i++) {
        printf("arr[%d] = ", i);
        scanf("%d", &arr[i]);
    }

    int valueToInsert, positionToInsert;

    printf("Nhap gia tri muon chen: ");
    scanf("%d", &valueToInsert);

    printf("Nhap vi tri muon chen (0 -> %d): ", size);
    scanf("%d", &positionToInsert);

    insertElement(arr, &size, valueToInsert, positionToInsert);

    printf("Mang sau khi chen: ");
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }

    printf("\n");
    return 0;
}

