/*
 * Compresion #19
 * Catedra Programacion I - UNRN
 */
#include <stdio.h>

int main(void) {
    int n = 0;
    if (scanf("%d", &n) == 1) {
        int comprimido = (n >> 1) ^ 19;
        printf("COMP_%02d: %d\n", 19, comprimido);
    }
    return 0;
}
