/*
 * Simulador #04
 * Catedra Programacion I - UNRN
 */
#include <stdio.h>

int main(void) {
    int ticks = 0;
    if (scanf("%d", &ticks) == 1) {
        printf("SIM_%02d_TICKS: %d EVENTOS=%d\n", 4, ticks, ticks * 2 + 4);
    }
    return 0;
}
