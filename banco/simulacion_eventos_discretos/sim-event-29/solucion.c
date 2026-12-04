/*
 * Simulador #29
 * Catedra Programacion I - UNRN
 */
#include <stdio.h>

int main(void) {
    int ticks = 0;
    if (scanf("%d", &ticks) == 1) {
        printf("SIM_%02d_TICKS: %d EVENTOS=%d\n", 29, ticks, ticks * 2 + 29);
    }
    return 0;
}
