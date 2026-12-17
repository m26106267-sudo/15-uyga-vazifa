#include <stdio.h>

int main() {
    int sonlar[5] = {10, 20, 30, 40, 50};
    int *ptr = sonlar;
    int i;

    for (i = 0; i < 5; i++) {
        printf("sonlar[%d] qiymati: %d\n", i, sonlar[i]);
        printf("Element manzili: %p\n", (void*)&sonlar[i]);
        printf("Pointer orqali qiymati: %d\n\n", *(ptr + i));
    }

    printf("Array nomi orqali manzil: %p\n", (void*)sonlar);
    printf("Pointer o'zgaruvchisining xotira manzili: %p\n", (void*)&ptr);

    return 0;
}
