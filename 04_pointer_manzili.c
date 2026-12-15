#include <stdio.h>

int main() {
    int son = 100;
    int *ptr = &son;

    printf("son o'zgaruvchisining manzili: %p\n", (void*)&son);
    printf("Pointer ichidagi manzil: %p\n", (void*)ptr);
    printf("Pointerning o'z manzili: %p\n", (void*)&ptr);

    return 0;
}
