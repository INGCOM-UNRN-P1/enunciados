/*
 * Pila #10
 * Catedra Programacion I - UNRN
 */
#include <stdio.h>

int main(void) {
    int elementos = 0;
    if (scanf("%d", &elementos) == 1) {
        printf("PILA_STACK_10_TOPE: %d\n", elementos + 10);
    }
    return 0;
}
