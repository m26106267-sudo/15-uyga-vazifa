#include <stdio.h>

int main() {
    int sonlar[5] = {10, 20, 30, 40, 50};
    int i;

    printf("Array elementlari: ");
    for (i = 0; i < 5; i++) {
        printf("%d ", sonlar[i]);
    }

    printf("\nBirinchi element manzili: %p\n", (void*)&sonlar[0]);
    printf("Array nomining manzili: %p\n", (void*)&sonlar);

    return 0;
}
