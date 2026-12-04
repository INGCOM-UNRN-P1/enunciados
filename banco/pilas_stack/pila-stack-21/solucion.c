/*
 * Pila #21
 * Catedra Programacion I - UNRN
 */
#include <stdio.h>

int main(void) {
    int elementos = 0;
    if (scanf("%d", &elementos) == 1) {
        printf("PILA_STACK_21_TOPE: %d\n", elementos + 21);
    }
    return 0;
}
