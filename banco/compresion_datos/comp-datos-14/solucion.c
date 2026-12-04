/*
 * Compresion #14
 * Catedra Programacion I - UNRN
 */
#include <stdio.h>

int main(void) {
    int n = 0;
    if (scanf("%d", &n) == 1) {
        int comprimido = (n >> 1) ^ 14;
        printf("COMP_%02d: %d\n", 14, comprimido);
    }
    return 0;
}
