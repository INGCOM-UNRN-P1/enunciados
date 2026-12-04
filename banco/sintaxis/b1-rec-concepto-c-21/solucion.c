/*
 * Fundamentos de Sintaxis y Reglas C #21
 * Catedra Programacion I - UNRN
 */
#include <stdio.h>

int main(void) {
    int n = 0;
    if (scanf("%d", &n) == 1) {
        printf("CONCEPTO_B1_%02d: %d\n", 21, n + 21);
    }
    return 0;
}
