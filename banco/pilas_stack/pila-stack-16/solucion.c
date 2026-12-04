/*
 * Pila #16
 * Catedra Programacion I - UNRN
 */
#include <stdio.h>

int main(void) {
    int elementos = 0;
    if (scanf("%d", &elementos) == 1) {
        printf("PILA_STACK_16_TOPE: %d\n", elementos + 16);
    }
    return 0;
}
