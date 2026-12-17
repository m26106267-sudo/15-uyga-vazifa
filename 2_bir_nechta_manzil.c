#include <stdio.h>

int main() {
    int a = 10, b = 20, c = 30;

    printf("a = %d, manzili = %p\n", a, (void*)&a);
    printf("b = %d, manzili = %p\n", b, (void*)&b);
    printf("c = %d, manzili = %p\n", c, (void*)&c);

    return 0;
}
