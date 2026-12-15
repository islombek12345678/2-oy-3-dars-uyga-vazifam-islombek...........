#include <stdio.h>

int main() {
    int son = 15;
    int *ptr = &son;

    *ptr = 75;

    printf("Yangi qiymat: %d\n", son);

    return 0;
}
