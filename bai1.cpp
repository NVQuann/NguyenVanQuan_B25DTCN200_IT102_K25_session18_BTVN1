#include <stdio.h>

int main() {
    int num = 58;
    int *ptr = &num;
    printf("Gia tri cua num: %d\n", *ptr);
    printf("Dia chi cua num: %p\n", (void*)ptr);

    return 0;
}

