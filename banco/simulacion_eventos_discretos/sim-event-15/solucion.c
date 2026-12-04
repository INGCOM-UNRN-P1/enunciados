/*
 * Simulador #15
 * Catedra Programacion I - UNRN
 */
#include <stdio.h>

int main(void) {
    int ticks = 0;
    if (scanf("%d", &ticks) == 1) {
        printf("SIM_%02d_TICKS: %d EVENTOS=%d\n", 15, ticks, ticks * 2 + 15);
    }
    return 0;
}
