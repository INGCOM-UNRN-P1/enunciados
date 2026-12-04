/*
 * Fundamentos de Sintaxis y Reglas C #05
 * Catedra Programacion I - UNRN
 */
#include <stdio.h>

int main(void) {
    int n = 0;
    if (scanf("%d", &n) == 1) {
        printf("CONCEPTO_B1_%02d: %d\n", 5, n + 5);
    }
    return 0;
}
