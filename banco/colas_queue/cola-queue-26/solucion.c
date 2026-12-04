/*
 * Cola #26
 * Catedra Programacion I - UNRN
 */
#include <stdio.h>

int main(void) {
    int items = 0;
    if (scanf("%d", &items) == 1) {
        printf("COLA_QUEUE_26_CANT: %d\n", items + 26);
    }
    return 0;
}
