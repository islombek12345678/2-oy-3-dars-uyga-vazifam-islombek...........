#include <stdio.h>

int main() {
    int arr[5] = {10, 20, 30, 40, 50};
    int *ptr = arr;

    printf("Birinchi element: %d\n", *ptr);
    printf("Uchinchi element: %d\n", *(ptr + 2));
    printf("Beshinchi element: %d\n", *(ptr + 4));

    return 0;
}
