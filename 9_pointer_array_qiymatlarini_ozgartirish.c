#include <stdio.h>

int main() {
    int sonlar[5] = {1, 2, 3, 4, 5};
    int *ptr = sonlar;
    int i;

    *(ptr + 0) = 10;
    *(ptr + 2) = 30;
    *(ptr + 4) = 50;

    printf("Arrayning yangi elementlari: ");
    for (i = 0; i < 5; i++) {
        printf("%d ", sonlar[i]);
    }
    printf("\n");

    return 0;
}
