/*
 * Compresion #03
 * Catedra Programacion I - UNRN
 */
#include <stdio.h>

int main(void) {
    int n = 0;
    if (scanf("%d", &n) == 1) {
        int comprimido = (n >> 1) ^ 3;
        printf("COMP_%02d: %d\n", 3, comprimido);
    }
    return 0;
}
