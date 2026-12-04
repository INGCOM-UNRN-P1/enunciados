/*
 * Compresion #11
 * Catedra Programacion I - UNRN
 */
#include <stdio.h>

int main(void) {
    int n = 0;
    if (scanf("%d", &n) == 1) {
        int comprimido = (n >> 1) ^ 11;
        printf("COMP_%02d: %d\n", 11, comprimido);
    }
    return 0;
}
