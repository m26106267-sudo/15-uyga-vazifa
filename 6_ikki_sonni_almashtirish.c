#include <stdio.h>

int main() {
    int a = 10, b = 20;
    int *ptrA = &a;
    int *ptrB = &b;
    int vaqtincha;

    vaqtincha = *ptrA;
    *ptrA = *ptrB;
    *ptrB = vaqtincha;

    printf("Almashtirilgandan keyin:\n");
    printf("a = %d\n", a);
    printf("b = %d\n", b);

    return 0;
}
