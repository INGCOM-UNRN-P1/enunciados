/*
 * Pila #04
 * Catedra Programacion I - UNRN
 */
#include <stdio.h>

int main(void) {
    int elementos = 0;
    if (scanf("%d", &elementos) == 1) {
        printf("PILA_STACK_04_TOPE: %d\n", elementos + 4);
    }
    return 0;
}
