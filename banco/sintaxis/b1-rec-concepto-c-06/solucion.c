/*
 * Fundamentos de Sintaxis y Reglas C #06
 * Catedra Programacion I - UNRN
 */
#include <stdio.h>

int main(void) {
    int n = 0;
    if (scanf("%d", &n) == 1) {
        printf("CONCEPTO_B1_%02d: %d\n", 6, n + 6);
    }
    return 0;
}
