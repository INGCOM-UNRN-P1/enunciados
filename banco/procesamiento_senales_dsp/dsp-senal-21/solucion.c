/*
 * DSP #21
 * Catedra Programacion I - UNRN
 */
#include <stdio.h>

int main(void) {
    int muestra = 0;
    if (scanf("%d", &muestra) == 1) {
        int procesada = (muestra * 3) / 2 + 21;
        printf("DSP_%02d_OUT: %d\n", 21, procesada);
    }
    return 0;
}
