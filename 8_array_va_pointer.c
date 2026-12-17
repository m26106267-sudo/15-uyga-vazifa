#include <stdio.h>

int main() {
    int sonlar[5] = {10, 20, 30, 40, 50};
    int *ptr = sonlar;

    printf("Birinchi element: %d\n", *ptr);
    printf("Uchinchi element: %d\n", *(ptr + 2));
    printf("Beshinchi element: %d\n", *(ptr + 4));

    return 0;
}
