#include <stdio.h>

int main() {
    int arr[5] = {10, 20, 30, 40, 50};
    int *ptr = arr;

    for (int i = 0; i < 5; i++) {
        printf("arr[%d] qiymati: %d\n", i, arr[i]);
        printf("arr[%d] manzili: %p\n", i, (void*)&arr[i]);
        printf("Pointer orqali qiymati: %d\n\n", *(ptr + i));
    }

    printf("Array nomi orqali manzil: %p\n", (void*)arr);
    printf("Pointer o'zgaruvchisining manzili: %p\n", (void*)&ptr);

    return 0;
}
