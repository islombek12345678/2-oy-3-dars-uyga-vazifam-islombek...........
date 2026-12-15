#include <stdio.h>

int main() {
    int arr[5] = {1, 2, 3, 4, 5};
    int *ptr = arr;

    *(ptr + 0) = 10;
    *(ptr + 2) = 30;
    *(ptr + 4) = 50;

    printf("Array elementlari: ");
    for (int i = 0; i < 5; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");

    return 0;
}
