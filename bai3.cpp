#include <stdio.h>
void calculateSum(int *a, int *b, int *result) {
    *result = *a + *b;
}
int main() {
    int number1 = 5;
    int number2 = 10;
    int result;
    calculateSum(&number1, &number2, &result);
    printf("Tong cua %d va %d la: %d\n", number1, number2, result);
    return 0;
}

