/*
 * Cola #25
 * Catedra Programacion I - UNRN
 */
#include <stdio.h>

int main(void) {
    int items = 0;
    if (scanf("%d", &items) == 1) {
        printf("COLA_QUEUE_25_CANT: %d\n", items + 25);
    }
    return 0;
}
