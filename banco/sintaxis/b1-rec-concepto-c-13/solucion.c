/*
 * Fundamentos de Sintaxis y Reglas C #13
 * Catedra Programacion I - UNRN
 */
#include <stdio.h>

int main(void) {
    int n = 0;
    if (scanf("%d", &n) == 1) {
        printf("CONCEPTO_B1_%02d: %d\n", 13, n + 13);
    }
    return 0;
}
