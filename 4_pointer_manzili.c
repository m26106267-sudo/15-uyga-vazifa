#include <stdio.h>

int main() {
    int son = 100;
    int *ptr = &son;

    printf("Sonning xotira manzili: %p\n", (void*)&son);
    printf("Pointer ichidagi manzil: %p\n", (void*)ptr);
    printf("Pointer o'zining xotira manzili: %p\n", (void*)&ptr);

    return 0;
}
