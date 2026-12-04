/*
 * FSM Protocolo #20
 * Catedra Programacion I - UNRN
 */
#include <stdio.h>

int main(void) {
    int entrada = 0;
    int estado_actual = 0;
    while (scanf("%d", &entrada) == 1 && entrada >= 0) {
        estado_actual = (estado_actual + entrada + 20) % 4;
        printf("FSM_%02d_ESTADO: %d\n", 20, estado_actual);
    }
    return 0;
}
