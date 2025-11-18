#include <stdio.h>
#define SIZE 5
void xoaPhanTu(int arr[], int *size, int viTri) {
    if (viTri < 0 || viTri >= *size) {
        printf("Vi tri khong hop le.\n");
        return;
    }
    for (int i = viTri; i < *size - 1; i++) {
        arr[i] = arr[i + 1];
    }
    (*size)--;
}
void inMang(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
}
int main() {
    int arr[SIZE] = {10, 20, 30, 40, 50};
    int size = SIZE;
    int viTriCanXoa = 2; 

    printf("Mang ban dau: ");
    inMang(arr, size);

    xoaPhanTu(arr, &size, viTriCanXoa);
    printf("Mang sau khi xoa phan tu tai vi tri %d: ", viTriCanXoa);
    inMang(arr, size);
    return 0;
}

