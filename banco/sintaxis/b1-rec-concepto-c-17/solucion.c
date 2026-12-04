/*
 * Fundamentos de Sintaxis y Reglas C #17
 * Catedra Programacion I - UNRN
 */
#include <stdio.h>

int main(void) {
    int n = 0;
    if (scanf("%d", &n) == 1) {
        printf("CONCEPTO_B1_%02d: %d\n", 17, n + 17);
    }
    return 0;
}
