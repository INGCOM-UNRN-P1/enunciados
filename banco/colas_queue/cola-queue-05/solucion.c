/*
 * Cola #05
 * Catedra Programacion I - UNRN
 */
#include <stdio.h>

int main(void) {
    int items = 0;
    if (scanf("%d", &items) == 1) {
        printf("COLA_QUEUE_05_CANT: %d\n", items + 5);
    }
    return 0;
}
