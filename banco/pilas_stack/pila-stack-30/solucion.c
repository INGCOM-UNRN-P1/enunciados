/*
 * Pila #30
 * Catedra Programacion I - UNRN
 */
#include <stdio.h>

int main(void) {
    int elementos = 0;
    if (scanf("%d", &elementos) == 1) {
        printf("PILA_STACK_30_TOPE: %d\n", elementos + 30);
    }
    return 0;
}
