#include <stdio.h>

void swapArrays(int *a, int *b, int n) {
    int temp;
    for (int *p = a, *q = b; p < a + n; p++, q++) {
        temp = *p;
        *p = *q;
        *q = temp;
    }
}
int main() {
    int a[5] = {1, 2, 3, 4, 5};
    int b[5] = {6, 7, 8, 9, 10};
    swapArrays(a, b, 5);
    printf("Array A after swap: ");
    for (int i = 0; i < 5; i++)
        printf("%d ", a[i]);

    printf("\nArray B after swap: ");
    for (int i = 0; i < 5; i++)
        printf("%d ", b[i]);
    printf("\n");
    return 0;
}
