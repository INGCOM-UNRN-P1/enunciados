/*
 * Pila #15
 * Catedra Programacion I - UNRN
 */
#include <stdio.h>

int main(void) {
    int elementos = 0;
    if (scanf("%d", &elementos) == 1) {
        printf("PILA_STACK_15_TOPE: %d\n", elementos + 15);
    }
    return 0;
}
