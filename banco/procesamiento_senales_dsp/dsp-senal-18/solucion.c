/*
 * DSP #18
 * Catedra Programacion I - UNRN
 */
#include <stdio.h>

int main(void) {
    int muestra = 0;
    if (scanf("%d", &muestra) == 1) {
        int procesada = (muestra * 3) / 2 + 18;
        printf("DSP_%02d_OUT: %d\n", 18, procesada);
    }
    return 0;
}
