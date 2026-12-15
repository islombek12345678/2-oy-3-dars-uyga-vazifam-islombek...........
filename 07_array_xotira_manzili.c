#include <stdio.h>

int main() {
    int arr[5] = {10, 20, 30, 40, 50};

    printf("Array elementlari: ");
    for (int i = 0; i < 5; i++) {
        printf("%d ", arr[i]);
    }

    printf("\nBirinchi element manzili: %p\n", (void*)&arr[0]);
    printf("Array nomining manzili: %p\n", (void*)arr);

    return 0;
}
