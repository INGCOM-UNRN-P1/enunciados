/*
 * Fundamentos de Sintaxis y Reglas C #50
 * Catedra Programacion I - UNRN
 */
#include <stdio.h>

int main(void) {
    int n = 0;
    if (scanf("%d", &n) == 1) {
        printf("CONCEPTO_B1_%02d: %d\n", 50, n + 50);
    }
    return 0;
}
